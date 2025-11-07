/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 09:08:21 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/18 11:15:48 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	if (i < n)
		return ((unsigned char)s1[i] - (unsigned char)s2[i]);
	return (0);
}

// int	main(void)
// {
// 	struct
// 	{
// 		const char	*s1;
// 		const char	*s2;
// 		size_t n;
// 	} tests[] = {
// 		{"abc", "abc", 3},
// 		{"abc", "abd", 3},
// 		{"abc", "ab", 3},
// 		{"ab", "abc", 3},
// 		{"abc", "abc", 2},
// 		{"", "", 1},
// 		{"", "a", 1},
// 		{"a", "", 1},
// 		{"abc", "ABC", 3},
// 		{"abcdef", "abcxyz", 3},
// 		{"abcdef", "abcxyz", 6},
// 	};
// 	size_t	nb_tests = sizeof(tests) / sizeof(tests[0]);
// 	size_t	i = 0;
// 	int		r_lib;
// 	int		r_ft;

// 	while (i < nb_tests)
// 	{
// 		printf ("s1 = [%s]\n", tests[i].s1);
// 		printf ("s2 = [%s]\n", tests[i].s2);
// 		printf ("n = %zu\n", tests[i].n);
// 		r_lib = strncmp (tests[i].s1, tests[i].s2, tests[i].n);
// 		r_ft = ft_strncmp (tests[i].s1, tests[i].s2, tests[i].n);
// 		printf ("\tstrncmp\t\t%d\n", r_lib);
// 		printf ("\tft_strncmp\t%d\n\n", r_ft);
// 		i++;
// 	}
// 	return (0);
// }
