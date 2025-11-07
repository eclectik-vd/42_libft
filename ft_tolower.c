/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 17:42:09 by vadamavi          #+#    #+#             */
/*   Updated: 2025/11/04 15:36:16 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	vd_isupper(int c)
{
	return (c >= 'A' && c <= 'Z');
}

int	ft_tolower(int c)
{
	if (vd_isupper(c))
		return (c + ('a' - 'A'));
	return (c);
}

// int	main(void)
// {
// 	int		c[] = {-1, 9, 'B', 'v', 'Z', 128};
// 	size_t	len_c = sizeof(c) / sizeof(c[0]);
// 	size_t	i = 0;
// 	while (i < len_c)
// 	{
// 		printf ("\nvaleur testée\t%d = '%c'\n", c[i], (char)c[i]);
// 		printf ("\t\t\ttolower\t\t%d = '%c'\n",
// 			 tolower (c[i]), (char)tolower (c[i]));
// 		printf ("\t\t\tft_tolower\t%d = '%c'\n",
// 			 ft_tolower (c[i]), (char)ft_tolower (c[i]));
// 		i++;
// 	}
// 	return (0);
// }
