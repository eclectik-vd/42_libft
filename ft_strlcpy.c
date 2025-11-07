/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 09:03:51 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/18 09:03:54 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t dst_size)
{
	size_t	src_len;

	src_len = ft_strlen(src);
	if (dst_size >= src_len + 1)
		ft_memcpy(dst, src, src_len + 1);
	else if (dst_size != 0)
	{
		ft_memcpy (dst, src, dst_size - 1);
		dst[dst_size - 1] = '\0';
	}
	return (src_len);
}

// int	main(void)
// {
// 	struct
// 	{
// 		const char	*src;
// 		size_t		size;
// 	} tests[] = {
// 		{"Big enough", 15},					// assez grand → copie complète
// 		{"right size", 11},					// taille exacte (avec '\0')
// 		{"1234567890", 11},					// taille exacte (avec '\0')
// 		{"Too short", 5},					// coupe à 4 caractères + '\0'
// 		{"", 5},							// src vide
// 		{"Hello world", 0},					// ! pas de '\0' final
// 		{"A dst too small to copy src", 23},	// dst trop petit
// 	};
// 	size_t	nb_tests = sizeof(tests) / sizeof(tests[0]);
// 	size_t	i = 0;
// 	char	dst_lib[20];
// 	char	dst_ft[20];
// 	size_t	r_lib;
// 	size_t	r_ft;

// 	while (i < nb_tests)
// 	{
// 		memset (dst_lib, 'X', sizeof(dst_lib));
// 		memset (dst_ft, 'X', sizeof(dst_ft));
// 		printf ("src =\t[%s]\n", tests[i].src);
// 		printf ("size =\t%zu\n", tests[i].size);

// 		r_lib = strlcpy (dst_lib, tests[i].src, tests[i].size);
// 		r_ft = ft_strlcpy (dst_ft, tests[i].src, tests[i].size);

// 		if (tests[i].size == 0)		//ni copie, ni ajout '\0'
// 		{
// 			// en l'absence de '\0', ne pas afficher avec %s
// 			printf ("\tstrlcpy :\t(dst inchangée %.20s)\treturn = %zu\n",
// 				 dst_lib, r_lib);
// 			printf ("\tft_strlcpy :\t(dst inchangée %.20s)\treturn = %zu\n\n",
// 				 dst_ft, r_ft);
// 		}
// 		else
// 		{
// 			printf ("\tstrlcpy :\tdst = [%s]\treturn = %zu\n",
// 				 dst_lib, r_lib);
// 			printf ("\tft_strlcpy :\tdst = [%s]\treturn = %zu\n\n",
// 				 dst_ft, r_ft);
// 		}
// 		i++;
// 	}
// 	return (0);
// }
