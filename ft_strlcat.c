/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 14:45:29 by vadamavi          #+#    #+#             */
/*   Updated: 2025/11/05 09:31:58 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size_max)
{
	size_t	dst_len;
	size_t	src_len;

	src_len = ft_strlen(src);
	if (!dst && size_max == 0)
		return (src_len);
	dst_len = 0;
	while (dst_len < size_max && dst[dst_len] != '\0')
		dst_len++;
	if (dst_len == size_max)
		return (size_max + src_len);
	ft_strlcpy(dst + dst_len, src, size_max - dst_len);
	return (dst_len + src_len);
}

// int	main(void)
// {
// 	struct
// 	{
// 		const char	*dst;
// 		const char	*src;
// 		size_t		size;
// 	} tests[] = {
// 		{"Enough", " place", 15},		// assez de place
// 		{"No supp", " place", 10},		// juste assez
// 		{"Not enough", " place", 13},	// troncature
// 		{"Size", "Zero", 0},			// size = 0
// 		{"", "empty dst", 12},			// dst vide
// 		{"Empty src", "", 12},			// src vide
// 	};
// 	size_t	nb_tests = sizeof(tests) / sizeof(tests[0]);
// 	size_t	i = 0;
// 	char	dst_lib[50];
// 	char	dst_ft[50];
// 	size_t	r_lib;
// 	size_t	r_ft;

// 	while (i < nb_tests)
// 	{
// 		memset (dst_lib, 'X', sizeof(dst_lib));
// 		memset (dst_ft, 'X', sizeof(dst_ft));
// 		strlcpy (dst_lib, tests[i].dst, sizeof(dst_lib));
// 		strlcpy (dst_ft, tests[i].dst, sizeof(dst_ft));

// 		printf ("dst =\t[%s]\n", tests[i].dst);
// 		printf ("src =\t[%s]\n", tests[i].src);
// 		printf ("size =\t%zu\n", tests[i].size);
// 		r_lib = strlcat (dst_lib, tests[i].src, tests[i].size);
// 		r_ft = ft_strlcat (dst_ft, tests[i].src, tests[i].size);
// 		if (tests[i].size == 0)
// 		{
// 			printf ("\tstrlcat :\t(dst inchangée %.20s)\treturn = %zu\n",
// 				 dst_lib, r_lib);
// 			printf ("\tft_strlcat :\t(dst inchangée %.20s)\treturn = %zu\n\n",
// 				 dst_ft, r_ft);
// 		}
// 		else
// 		{
// 			printf ("\tstrlcat :\tdst = [%s], return = %zu\n",
// 				 dst_lib, r_lib);
// 			printf ("\tft_strlcat :\tdst = [%s], return = %zu\n\n",
// 				 dst_ft, r_ft);
// 		}
// 		i++;
// 	}
// 	return (0);
// }
