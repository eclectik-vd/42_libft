/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 18:03:26 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/30 17:47:18 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i++;
	}
	if ((char)c == '\0')
		return ((char *)&s[i]);
	return (NULL);
}

// int	main(void)
// {
// 	const char	*s[] = {
// 		"abc GHI xyz",
// 		"oh oh oh!!!",
// 		"",
// 		"before\0after"
// 	};
// 	int		c[] = {'a', 'z', 'o', 'H', '!', '\0'};
// 	size_t	len_s = sizeof(s) / sizeof(s[0]);
// 	size_t	len_c = sizeof(c) / sizeof(c[0]);
// 	size_t	i;
// 	size_t	j;
// 	char	*r_lib;
// 	char	*r_ft;

// 	for (i = 0; i < len_s; i++)
// 	{
// 		printf ("String\t[%s]\n", s[i]);
// 		for (j = 0; j < len_c; j++)
// 		{
// 			printf ("\tsearch '%c'\n", c[j] ? c[j] : '0');
// 			r_lib = strrchr (s[i], c[j]);
// 			r_ft = ft_strrchr (s[i], c[j]);
// 			printf ("\t\tstrrchr\t\t[%s]\n", r_lib ? r_lib : "NULL");
// 			printf ("\t\tft_strrchr\t[%s]\n\n", r_ft ? r_ft : "NULL");
// 		}
// 	}
// 	return (0);
// }
