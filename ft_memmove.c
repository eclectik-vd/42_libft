/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 13:11:57 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/18 13:23:15 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t n)
{
	unsigned char		*ptr_d;
	const unsigned char	*ptr_s;

	if (!dst && !src)
		return (NULL);
	if (dst == src || n == 0)
		return (dst);
	ptr_d = (unsigned char *)dst;
	ptr_s = (const unsigned char *)src;
	if (ptr_d < ptr_s)
		ft_memcpy(dst, src, n);
	else
	{
		while (n--)
			ptr_d[n] = ptr_s[n];
	}
	return (dst);
}

// #define BUF_SIZE 16
// int	main(void)
// {
// 	struct {
// 		char	buf_lib[BUF_SIZE];
// 		size_t	dst_offset;
// 		size_t	src_offset;
// 		size_t	n;
// 	} tests[] = {
// 		{"1234567890", 2, 0, 5},	// zones qui se chevauchent
// 		{"abcdefghij", 0, 2, 5},	// décalage inverse
// 		{"ABCDEFGHIJ", 0, 0, 0},	// n = 0
// 		{"HelloWorld", 0, 5, 5},	// déplacement complet
// 	};
// 	size_t	nb = sizeof(tests) / sizeof(tests[0]);
// 	char	buf_ft[BUF_SIZE];
// 	size_t	i;
// 	size_t	j;

// 	for (i = 0; i < nb; i++)
// 	{
// 		printf ("dst before :\t[%s]\n",
// 			 tests[i].buf_lib + tests[i].dst_offset);
// 		printf ("\t\t[");
// 		for (j = 0; j < BUF_SIZE; j++)
// 			printf ("%02X ",
// 		 (char)(tests[i].buf_lib[j] + tests[i].dst_offset));
// 		printf ("]\n");
// 		printf ("src before :\t[%s]\n",
// 			 tests[i].buf_lib + tests[i].src_offset);
// 		printf ("\t\t[");
// 		for (j = 0; j < BUF_SIZE; j++)
// 			printf ("%02X ",
// 		 (char)(tests[i].buf_lib[j] + tests[i].src_offset));
// 		printf ("]\n");
// 		printf ("n :\t\t%zu\n\n", tests[i].n);

// 		memcpy (buf_ft, tests[i].buf_lib, BUF_SIZE);
// 		memmove (tests[i].buf_lib + tests[i].dst_offset,
// 			 tests[i].buf_lib + tests[i].src_offset, tests[i].n);
// 		ft_memmove (buf_ft + tests[i].dst_offset,
// 			 buf_ft + tests[i].src_offset, tests[i].n);

// 		printf ("src after :\t[%s]\n",
// 			 tests[i].buf_lib + tests[i].src_offset);
// 		printf ("\t\t[");
// 		for (j = 0; j < BUF_SIZE; j++)
// 			printf ("%02X ",
// 		 (char)(tests[i].buf_lib[j] + tests[i].src_offset));
// 		printf ("]\n");

// 		printf ("\tmemove :\t[%s]\n",
// 			 tests[i].buf_lib + tests[i].dst_offset);
// 		printf ("\t\t\t[");
// 		for (j = 0; j < BUF_SIZE; j++)
// 			printf ("%02X ",
// 		 (char)(tests[i].buf_lib[j] + tests[i].dst_offset));
// 		printf ("]\n");

// 		printf ("\tft_memove :\t[%s]\n", buf_ft + tests[i].dst_offset);
// 		printf ("\t\t\t[");
// 		for (j = 0; j < BUF_SIZE; j++)
// 			printf ("%02X ", (char)(buf_ft[j] + tests[i].dst_offset));
// 		printf ("]\n");
// 		printf ("-----------------------------------------------------\n");
// 	}

// 	return (0);
// }
