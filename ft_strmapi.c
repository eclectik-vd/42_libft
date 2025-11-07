/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 10:05:20 by vadamavi          #+#    #+#             */
/*   Updated: 2025/11/04 11:08:52 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// static char	change_even_map(unsigned int ui, char c)
// {
// 	if (!(ui % 2))
// 		return ('p');
// 	return (c);
// }

// static char	disappearance_map(unsigned int ui, char c)
// {
// 	(void)ui;
// 	if (ft_strchr("eE", c))
// 		return ('*');
// 	return (c);
// }

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*str;
	size_t	len;
	size_t	i;

	if (!s || !f)
		return (NULL);
	len = ft_strlen (s);
	str = malloc (sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	i = 0;
	while (i < len)
	{
		str[i] = (*f)(i, s[i]);
		i++;
	}
	str[len] = '\0';
	return (str);
}

// int	main (void)
// {
// 	const char	*strings[] = {
// 		"1 out of 2 chars",
// 		"eat the cheese with a beer under a tree",
// 		"",
// 	};
// 	char		(*fcts[])(unsigned int, char) = {
// 		change_even_map,
// 		disappearance_map
// 	};
// 	const char	*fct_names[] = {
// 		"change_even_map",
// 		"disappearance_map"
// 	};
// 	size_t		i = 0;
// 	size_t		nb_f = (sizeof(fct_names) / sizeof(fct_names[0]));
// 	size_t		j = 0;
// 	size_t		nb_str = (sizeof(strings) / sizeof(strings[0]));
// 	char		*res;

// 	for (i = 0; i < nb_f; i++)
// 	{
// 		printf ("\n%s()\n", fct_names[i]);
// 		for (j = 0; j < nb_str; j++)
// 		{
// 			res = ft_strmapi (strings[j], fcts[i]);
// 			printf ("\tstr:\t[%s]\n", strings[j]);
// 			printf ("\tMapped:\t[%s]\n", res ? res : "(null)");
// 			if (res)
// 				free (res);
// 			printf ("-----------------------------------------------------\n");
// 		}
// 		res = ft_strmapi (NULL, fcts[i]);
// 		printf ("\tstr:\tNULL\n");
// 		printf ("\tMapped:\t%s\n", res ? res : "(null)");
// 		if (res)
// 			free (res);
// 		printf ("-----------------------------------------------------\n");
// 	}
// 	return (0);
// }
