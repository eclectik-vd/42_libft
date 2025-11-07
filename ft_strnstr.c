/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strnstr.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 11:21:58 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/18 11:22:00 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	len_little;

	if (len == 0 && big == NULL)
		return (NULL);
	if (little[0] == '\0')
		return ((char *)big);
	len_little = ft_strlen(little);
	i = 0;
	while (big[i] && (i + len_little) <= len)
	{
		if (ft_strncmp(big + i, little, len_little) == 0)
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}

// int	main(void)
// {
// 	char	*bigs[] = {"a string into search", "a string into search",
// 		 "at the end a string...", "", "a string"};
// 	char	*littles[] = {"a string to find", "a string", "a string",
// 		 "", "str"};
// 	size_t	lens[] = {20, 20, 12, 10, 0};
// 	size_t	len_bigs = sizeof(bigs) / sizeof(bigs[0]);
// 	size_t	i = 0;
// 	char	*res_lib;
// 	char	*res_ft;

// 	while (i < len_bigs)
// 	{
// 		printf ("big=\t[%s]\n", bigs[i] ? bigs[i] : "(NULL)");
// 		printf ("little=\t[%s]\n", littles[i] ? littles[i] : "(NULL)");
// 		printf ("len=\t%zu\n", lens[i]);
// 		res_lib = strnstr (bigs[i], littles[i], lens[i]);
// 		res_ft = ft_strnstr (bigs[i], littles[i], lens[i]);
// 		printf ("\tstrnstr\t\t[%s]\n", res_lib ? res_lib : "NULL");
// 		printf ("\tft_strnstr\t[%s]\n\n", res_ft ? res_ft : "NULL");
// 		i++;
// 	}
// 	return 0;
// }
