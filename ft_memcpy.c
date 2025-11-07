/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 13:09:10 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/18 13:11:36 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*ptr_d;
	unsigned char	*ptr_s;

	ptr_d = (unsigned char *)dest;
	ptr_s = (unsigned char *)src;
	if (dest == (void *)0 && src == (void *)0)
		return (dest);
	while (n > 0)
	{
		*(ptr_d++) = *(ptr_s++);
		n--;
	}
	return (dest);
}

// #define BUF_SIZE 16
// int	main(void)
// {
// 	struct {
// 		char	dst_lib[BUF_SIZE];
// 		char	src[BUF_SIZE];
// 		size_t	n;
// 	} tests[] = {
// 		{"partial copy", "XXXXXXXXXXXXXXX", 5},		// copie partielle
// 		{"full copy", "YYYYYYYYYYYYYYY", 10},		// copie complète
// 		{"0123456789", "abcdefghijklmno", 0},		// n = 0
// 		{"0123456789", "", 5},						// src = chaine vide
// 	};
// 	size_t	nb = sizeof(tests) / sizeof(tests[0]);
// 	size_t	i;
// 	size_t	j;
// 	char	dst_ft[BUF_SIZE];

// 	for (i = 0; i < nb; i++)
// 	{
// 		printf ("dst :\t[%s]\n", tests[i].dst_lib);
// 		printf ("\t[");
// 		for (j = 0; j < BUF_SIZE; j++)
// 			printf ("%02X ", tests[i].dst_lib[j]);
// 		printf ("]\n");
// 		printf ("src :\t[%s]\n", tests[i].src);
// 		printf ("\t[");
// 		for (j = 0; j < BUF_SIZE; j++)
// 			printf ("%02X ", tests[i].src[j]);
// 		printf ("]\n");
// 		printf ("n =\t%zu\n", tests[i].n);
// 		memcpy (dst_ft, tests[i].dst_lib, BUF_SIZE);

// 		memcpy (tests[i].dst_lib, tests[i].src, tests[i].n);
// 		ft_memcpy (dst_ft, tests[i].src, tests[i].n);
// 		printf ("\tmemcpy :\t[%s]\n", tests[i].dst_lib);
// 		printf ("\t\t\t[");
// 		for (j = 0; j < BUF_SIZE; j++)
// 			printf ("%02X ", tests[i].dst_lib[j]);
// 		printf ("]\n");
// 		printf ("\tft_memcpy :\t[%s]\n", dst_ft);
// 		printf ("\t\t\t[");
// 		for (j = 0; j < BUF_SIZE; j++)
// 			printf ("%02X ", dst_ft[j]);
// 		printf ("]\n");
// 		printf ("-----------------------------------------------------\n");
// 	}
// 	return (0);
// }
