/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 10:05:00 by vadamavi          #+#    #+#             */
/*   Updated: 2025/11/04 10:41:47 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*str;
	size_t	len1;
	size_t	len2;

	if (!s1 && !s2)
		return (NULL);
	if (!s1)
		return (ft_strdup(s2));
	if (!s2)
		return (ft_strdup(s1));
	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	str = malloc(sizeof(char) * (len1 + len2 + 1));
	if (!str)
		return (NULL);
	ft_memcpy(str, s1, len1);
	ft_memcpy(str + len1, s2, len2);
	str[len1 + len2] = '\0';
	return (str);
}

// int	main(void)
// {
// 	struct {
// 		char	s1[64];
// 		char	s2[64];
// 	} tests[] = {
// 		{"one two ", "three four"},
// 		{"", "Empty start"},
// 		{"Empty end", ""},
// 		{"", ""},
// 		{"ft_\tmeans ", "Forty-two"},
// 	};
// 	size_t	i;
// 	size_t	nb = sizeof(tests) / sizeof(*tests);
// 	char	*res;

// 	for (i = 0; i < nb; i++)
// 	{
// 		res = ft_strjoin (tests[i].s1, tests[i].s2);
// 		printf ("s1: [%s]\ts2: [%s]\n", tests[i].s1, tests[i].s2);
// 		printf ("\tft_strjoin:\t[%s]\n", res ? res : "(null)");
// 		free (res);
// 		printf ("-----------------------------------------------------\n");
// 	}
// 	return (0);
// }
