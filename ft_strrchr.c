/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 10:02:48 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/18 10:17:24 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	while (i >= 0)
	{
		if (s[i] == (char)c)
			return ((char *)(&s[i]));
		i--;
	}
	return (NULL);
}

// int main(void)
// {
// 	const char	*s[] = {
// 		"abc GHI xyz",
// 		"oh oh oh!!!",
// 		"",
// 		"before\0after"
// 		// NULL => doit segfault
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
// 			printf ("\t\tft_strrchr\t[%s]\n", r_ft ? r_ft : "NULL");
// 		printf ("----------------------------------------------\n");
// 		}
// 	}
// 	return (0);
// }
