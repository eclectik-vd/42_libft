/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 13:02:09 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/18 13:03:12 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	unsigned char	*ptr;

	if (size && count > SIZE_MAX / size)
		return (malloc(0));
	ptr = malloc(count * size);
	if (!ptr)
		return (NULL);
	ft_memset(ptr, 0, count * size);
	return (ptr);
}

// int	main(void)
// {
// 	struct {
// 		size_t	nb_elt;
// 		size_t	size_elt;
// 	} tests[] = {
// 		{ 5, sizeof(int) },					// all good
// 		{ 0, sizeof(int) },					// nb_elt = 0
// 		{ 5, 0 },							// size_elt = 0
// 		{1000, sizeof(char)},				// big allocation
// 		{ 1000000000000000000, sizeof(char) },	// too big
// 	};
// 	size_t	nb = sizeof(tests) / sizeof(tests[0]);
// 	size_t	i;
// 	size_t	j;
// 	size_t size_alloc;
// 	void *res_lib;
// 	void *res_ft;
// 	unsigned char *p_lib;
// 	unsigned char *p_ft;

// 	for (i = 0; i < nb; i++)
// 	{
		// printf ("nb_elt :\t%zu\tsize_elt :\t%zu\n",
		// 	tests[i].nb_elt, tests[i].size_elt);
// 		size_alloc = tests[i].nb_elt * tests[i].size_elt;
// 		res_lib = calloc (tests[i].nb_elt, tests[i].size_elt);
// 		res_ft = ft_calloc (tests[i].nb_elt, tests[i].size_elt);
// 		if (!res_lib || !res_ft)
// 			printf ("\tAllocation error / nb_elt too big\n");
// 		else
// 		{
// 			p_lib = (unsigned char *)res_lib;
// 			p_ft  = (unsigned char *)res_ft;
// 			printf ("\tcalloc :\t[%p]\n", res_lib);
// 			printf ("\t\t\t[");
// 			for (j = 0; j < size_alloc; j++)
// 				printf ("%02X ", p_lib[j]);
// 			printf ("]\n");

// 			printf ("\tft_calloc :\t[%p]\n", res_ft);
// 			printf ("\t\t\t[");
// 			for (j = 0; j < size_alloc; j++)
// 				printf ("%02X ", p_ft[j]);
// 			printf ("]\n\n");
// 		}
// 		free (res_lib);
// 		free (res_ft);
// 	}
// 	return (0);
// }
