/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 11:26:41 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/28 17:47:01 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *src)
{
	char	*dst;
	size_t	len;

	len = ft_strlen (src) + 1;
	dst = malloc (len);
	if (!dst)
		return (NULL);
	ft_strlcpy (dst, src, len);
	return (dst);
}

// int	main(void)
// {
// 	const char	*tests[] = {
// 		"Hello, 42!",
// 		"",
// 		"Il y a des bavards qui sont intarrissables.",
// 		"truc 👉 chelou",
// 		NULL
// 	};
// 	int	i = 0;

// 	while (tests[i])
// 	{
// 		char	*s1 = ft_strdup(tests[i]);
// 		char	*s2 = strdup(tests[i]);

// 		if (!s1 || !s2)
// 		{
// 			printf ("TEST%d not allocated\n", i);
// 		}
// 		else
// 		{
// 			printf ("src :\t[%s]\n", tests[i]);
// 			printf ("\t\tstrdup\t\t[%s]\n", s2);
// 			printf ("\t\tft_strdup\t[%s]\n", s1);
// 			printf ("strcmp(strdup, ft_strdup) =\t%d\n\n", strcmp(s1, s2));
// 		}
// 		free (s1);
// 		free (s2);
// 		i++;
// 		printf ("-----------------------------------------------------\n");
// 	}
// 	return (0);
// }
