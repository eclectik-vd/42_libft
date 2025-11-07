/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 10:06:02 by vadamavi          #+#    #+#             */
/*   Updated: 2025/11/04 11:41:09 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	s_len;
	size_t	res_len;
	char	*res;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		return (ft_strdup(""));
	if (len > s_len - start)
		res_len = s_len - start;
	else
		res_len = len;
	res = malloc(sizeof(char) * (res_len + 1));
	if (!res)
		return (NULL);
	ft_memcpy(res, s + start, res_len);
	res[res_len] = '\0';
	return (res);
}

// int	main(void)
// {
// 	struct {
// 		char const		*s;
// 		unsigned int	start;
// 		size_t			len;
// 	} tests[] = {
// 		{"Five since start", 0, 5},			// début normal
// 		{"Five in the middle", 6, 5},		// milieu
// 		{"len fifty is too big", 0, 50},	// len trop grand
// 		{"start after the end", 50, 5},		// start > strlen
// 		{"", 0, 3},							// chaîne vide
// 		{"A!", 1, 1},						// petit mot
// 		{"Substring none", 3, 0},			// len = 0
// 		{"start at the end", 15, 10},		// start sur dernier caractère
// 	};
// 	size_t	i;
// 	size_t	nb = sizeof(tests) / sizeof(*tests);
// 	char	*res;

// 	for (i = 0; i < nb; i++)
// 	{
// 		res = ft_substr (tests[i].s, tests[i].start, tests[i].len);
// 		printf ("string: [%s]\tstart: %u\tlen: %zu\n",
// 			 tests[i].s, tests[i].start, tests[i].len);
// 		printf ("\tft_substr:\t[%s]\n", res ? res : "(null)");
// 		free (res);
// 		printf ("-----------------------------------------------------\n");
// 	}
// 	return (0);
// }
