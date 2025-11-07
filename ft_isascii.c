/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 15:19:55 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/18 13:04:48 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	return (c >= 0 && c <= 127);
}

// int	main(void)
// {
// 	int		c[] = {0, 65, 127, 128, -1, 255};
// 	size_t	len_c = sizeof(c) / sizeof(c[0]);
// 	size_t	i = 0;
// 	while (i < len_c)
// 	{
// 		printf ("\nvaleur testée\t%d = '%c'\n", c[i], (char)c[i]);
// 		printf ("\t\t\tisascii\t\t%d\n", isascii (c[i]));
// 		printf ("\t\t\tft_isascii\t%d\n", ft_isascii (c[i]));
// 		i++;
// 	}
// 	return(0);
// }
