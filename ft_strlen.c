/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 18:00:31 by vadamavi          #+#    #+#             */
/*   Updated: 2025/11/04 11:06:04 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

// int	main(void)
// {
// 	char	*s[] = {"", "a", "42", "a string", "0123456789", "cutted\0string"};
// 	size_t	len_s = sizeof(s) / sizeof(s[0]);
// 	size_t	i = 0;
// 	while (i < len_s)
// 	{
// 		printf ("\nvaleur testée\t[%s]\n", s[i]);
// 		printf ("\tstrlen\t\t%zu\n", strlen (s[i]));
// 		printf ("\tft_strlen\t%zu\n", ft_strlen (s[i]));
// 		i++;
// 	}
// 	return (0);
// }
