/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 08:27:29 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/18 13:24:01 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *p, int c, size_t n)
{
	unsigned char	*ptr;

	ptr = (unsigned char *)p;
	while (n-- > 0)
		*(ptr++) = (unsigned char) c;
	return (p);
}

// #define BUF_SIZE 16
// int	main(void)
// {
// 	struct
// 	{
// 		unsigned char	buf_lib[BUF_SIZE];
// 		int				c;
// 		size_t			n;
// 	} tests[] = {
// 		{{0}, 'z', 5},		// remplissage normal
// 		{{0}, 'Z', 0},		// n = 0 (ne doit rien changer)
// 		{{0}, 'A', 15},		// presque tout le buffer
// 		{{0}, 0, 10},		// remplissage avec 0
// 		{{0}, 255, 8},		// remplissage avec 0xFF
// 	};
// 	size_t			nb_tests = sizeof(tests) / sizeof(tests[0]);
// 	size_t			i = 0;
// 	unsigned char	buf_ft[BUF_SIZE];

// 	while (i < nb_tests)
// 	{
// 		memcpy (buf_ft, tests[i].buf_lib, sizeof(buf_ft));
// 		memset (tests[i].buf_lib, tests[i].c, tests[i].n);
// 		ft_memset (buf_ft, tests[i].c, tests[i].n);

// 		printf ("c = %d ('%c' ou [%02X])\tn = %zu\n",
// 			tests[i].c,
// 			(tests[i].c >= 32 && tests[i].c <= 126) ? tests[i].c : '?',
// 			 tests[i].c,
// 			tests[i].n);

// 		printf ("\tmemset :\t");
// 		for (size_t j = 0; j < sizeof(tests[i].buf_lib); j++)
// 			printf ("%02X ", tests[i].buf_lib[j]);
// 		printf ("\n");

// 		printf ("\tftmemset :\t");
// 		for (size_t j = 0; j < sizeof(buf_ft); j++)
// 			printf ("%02X ", buf_ft[j]);
// 		printf ("\n\n");
// 		i++;
// 	}

// 	return (0);
// }
