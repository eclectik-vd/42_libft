/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 13:40:45 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/18 13:04:36 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	vd_isupper(int c)
{
	return (c >= 'A' && c <= 'Z');
}

static int	vd_islower(int c)
{
	return (c >= 'a' && c <= 'z');
}

int	ft_isalpha(int c)
{
	return (vd_isupper(c) || vd_islower(c));
}

// int	main(void)
// {
// 	int		c[] = {'A', 'z', '5', '@', -1, 0xE9, -7, 260};
// 	size_t	len_c = sizeof(c) / sizeof(c[0]);
// 	size_t	i = 0;
// 	while (i < len_c)
// 	{
// 		printf ("\nvaleur testée\t%d = '%c'\n", c[i], (char)c[i]);
// 		printf ("\t\t\tisalpha\t\t%d\n", isalpha (c[i]));
// 		printf ("\t\t\tft_isalpha\t%d\n", ft_isalpha (c[i]));
// 		i++;
// 	}
// 	return (0);
// }
