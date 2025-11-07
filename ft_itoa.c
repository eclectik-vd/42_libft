/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 10:02:23 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/28 17:56:06 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	len_nb(long nb)
{
	int	i;

	i = 0;
	if (nb == 0)
		return (1);
	if (nb < 0)
		i++;
	while (nb != 0)
	{
		nb = nb / 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	long	len;
	long	nb;
	char	*res;

	len = len_nb(n);
	res = malloc(sizeof(char) * (len + 1));
	if (!res)
		return (NULL);
	res[len] = '\0';
	nb = n;
	if (n < 0)
		nb *= -1;
	if (n == 0)
		res[0] = '0';
	len--;
	while (nb)
	{
		res[len] = (nb % 10) + '0';
		nb = nb / 10;
		len--;
	}
	if (n < 0)
		res[len] = '-';
	return (res);
}

// int	main(void)
// {
// 	int tests[] = {0, 123, -987, INT_MAX, INT_MIN};
// 	size_t	i;
// 	size_t	nb = sizeof(tests) / sizeof(*tests);
// 	char	*res;

// 	for (i = 0; i < nb; i++)
// 	{
// 		res = ft_itoa(tests[i]);
// 		printf ("n =\t%d\n", tests[i]);
// 		printf ("\tft_itoa:\t[%s]\n", res ? res : "(null)");
// 		free (res);
// 		printf ("-----------------------------------------------------\n");
// 	}
// }
