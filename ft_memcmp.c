/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 10:52:32 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/30 16:31:17 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*p1;
	const unsigned char	*p2;
	size_t				i;

	p1 = s1;
	p2 = s2;
	i = 0;
	while (i < n)
	{
		if (p1[i] != p2[i])
			return ((int)p1[i] - (int)p2[i]);
		i++;
	}
	return (0);
}

// #define BUF_SIZE 16
// int	main(void)
// {
// 	struct {
// 		char	s1[BUF_SIZE];
// 		char	s2[BUF_SIZE];
// 		size_t	n;
// 	} tests[] = {
// 		{"sames", "sames", 5},			// égalité parfaite
// 		{"lastdif", "lastdiv", 7},		// différence sur le dernier char
// 		{"n too short", "short", 5},	// n plus petit
// 		{"not", "same", 3},				// chaînes très différentes
// 		{"n is zero", "n is zero", 0},	// n = 0
// 	};
// 	size_t nb = sizeof(tests) / sizeof(tests[0]);

// 	for (size_t i = 0; i < nb; i++)
// 	{
// 		int r1 = memcmp (tests[i].s1, tests[i].s2, tests[i].n);
// 		int r2 = ft_memcmp (tests[i].s1, tests[i].s2, tests[i].n);

// 		printf ("s1=\t[%s]\n", tests[i].s1);
// 		printf ("s2=\t[%s]\n", tests[i].s2);
// 		printf ("n =\t%zu\n", tests[i].n);
// 		printf ("\tmemcmp =\t%d\n", r1);
// 		printf ("\tft_memcmp =\t%d\n", r2);
// 		printf ("-----------------------------------------------------\n");
// 	}
// 	return (0);
// }
