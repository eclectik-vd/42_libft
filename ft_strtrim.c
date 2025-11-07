/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 16:57:52 by vadamavi          #+#    #+#             */
/*   Updated: 2025/11/04 11:38:29 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	in_set(char c, const char *set)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char		*s_trimed;
	size_t		beg;
	size_t		end;
	size_t		len;

	if (!s1)
		return (NULL);
	if (!set)
		return (ft_strdup(s1));
	beg = 0;
	while (s1[beg] && in_set (s1[beg], set))
		beg++;
	end = ft_strlen(s1);
	while (end > beg && in_set (s1[end - 1], set))
		end--;
	len = end - beg;
	s_trimed = malloc (sizeof(char) * (len + 1));
	if (!s_trimed)
		return (NULL);
	ft_memcpy(s_trimed, s1 + beg, len);
	s_trimed[len] = '\0';
	return (s_trimed);
}

// int	main(void)
// {
// 	struct {
// 		char	s1[64];
// 		char	set[16];
// 	} tests[] = {
// 		{"   between spaces   ", " "},		// espaces
// 		{"***other separator***", "*"},		// simple trim
// 		{"--__many separators__--", "-_"},	// plusieurs caractères
// 		{"no separator", "."},				// aucun caractère à retirer
// 		{".....", "."},						// tout retiré
// 		{"", " "},							// vide
// 	};
// 	size_t	i;
// 	size_t	nb = sizeof(tests) / sizeof(*tests);
// 	char	*res;

// 	for (i = 0; i < nb; i++)
// 	{
// 		res = ft_strtrim (tests[i].s1, tests[i].set);
// 		printf ("s1: [%s]\tsep: [%s]\n", tests[i].s1, tests[i].set);
// 		printf ("\tft_strtrim:\t[%s]\n", res ? res : "(null)");
// 		free (res);
// 		printf ("-----------------------------------------------------\n");
// 	}
// 	return (0);
// }
