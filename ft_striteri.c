/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 18:02:44 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/22 18:02:47 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	size_t	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i])
	{
		(*f)(i, &s[i]);
		i++;
	}
}
// static void change_even(unsigned int ui, char *c)
// {
// 	if (!(ui % 2))
// 		*c = 'p';
// }

// static void	disappearance(unsigned int ui, char *c)
// {
// 	(void)ui;
// 	if (ft_strchr("eE", *c))
// 		*c = '*';
// }

// int	main (void)
// {
// 	const char	*strings[] = {
// 		"1 out of 2 chars",
// 		"eat the cheese with a beer under a tree",
// 		"",
// 	};
// 	void		(*fcts[])(unsigned int, char*) = {
// 		change_even,
// 		disappearance
// 	};
// 	const char	*fct_names[] = {
// 		"change_even",
// 		"disappearance"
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
// 			res = malloc(sizeof(char) * (ft_strlen(strings[j]) + 1));
// 			if (res)
// 			{
// 				printf ("\tstr:\t[%s]\n", strings[j]);
// 				strcpy(res, strings[j]);
// 				ft_striteri (res, fcts[i]);
// 				printf ("\tMapped:\t[%s]\n", res ? res : "(null)");
// 				free (res);
// 				printf ("------------------------------------------\n");
// 			}
// 		}
// 	}
// 	return (0);
// }
