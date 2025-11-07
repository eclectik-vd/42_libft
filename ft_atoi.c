/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 12:52:50 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/18 12:58:58 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	vd_is_space(char c)
{
	return ((c >= 9 && c <= 13) || c == 32);
}

static void	vd_check_sign(char c, int *sign, size_t *i)
{
	if (c && ((c == '+') || (c == '-')))
	{
		if (c == '-')
			(*sign) = -1;
		(*i)++;
	}
}

static int	vd_is_overflow(long long res, int sign, int digit)
{
	if (sign == 1 && res > (LLONG_MAX - digit) / 10)
		return (1);
	if (sign == -1 && (unsigned long long)res
		> ((unsigned long long)(-(LLONG_MIN + digit))) / 10)
		return (1);
	return (0);
}

int	ft_atoi(const char *s)
{
	size_t		i;
	int			sign;
	long long	res;
	int			digit;

	i = 0;
	sign = 1;
	res = 0;
	while (vd_is_space(s[i]))
		i++;
	vd_check_sign(s[i], &sign, &i);
	while (ft_isdigit(s[i]))
	{
		digit = s[i] - '0';
		if (vd_is_overflow(res, sign, digit))
		{
			if (sign == 1)
				return (-1);
			else
				return (0);
		}
		res = res * 10 + digit;
		i++;
	}
	return ((int)(res * sign));
}

// int	main(void)
// {
// 	const char	*tests[] = {"0", "27", "-11", "+1969", "   123",
// 		"\t\n  4567  ", "  -89", "123abc", "-0012a34",
// 		"+", "-", "",
// 		"2147483647",			// signed int max
// 		"2147483648",			// signed int max + 1
// 		"-2147483648",			// signed int min
// 		"-2147483649",			// signed int min + 1
// 		"9223372036854775807",	// LLONG_MAX
// 		"-9223372036854775808",	// LLONG_MIN
// 		"9223372036854775808",	// LLONG_MAX + 1
// 		"-9223372036854775809",	// LLONG_MIN - 1
// 		"9999999999999999999",
// 		"-9999999999999999999"};
// 	int			i = 0;
// 	int			res_lib;
// 	int			res_ft;

// 	while (i < 18)
// 	{
// 		printf ("string:\t[%s]\n", tests[i]);
// 		res_lib = atoi(tests[i]);
// 		res_ft = ft_atoi(tests[i]);
// 		printf ("\t\tatoi =\t\t%d\n", res_lib);
// 		printf ("\t\tft_atoi =\t%d\n", res_ft);
// 		i++;
// 	}
// 	return (0);
// }
