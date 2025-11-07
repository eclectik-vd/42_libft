/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 15:12:01 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/28 09:42:48 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	return (ft_isdigit(c) || ft_isalpha(c));
}

// int	main(void)
// {
// 	int		c[] = {'A', '5', '%', ' ', -2, 300};
// 	size_t	len_c = sizeof(c) / sizeof(c[0]);
// 	size_t	i = 0;
// 	while (i < len_c)
// 	{
// 		printf ("\nvaleur testée\t%d = '%c'\n", c[i], (char)c[i]);
// 		printf ("\t\t\tisalnum\t\t%d\n", isalnum (c[i]));
// 		printf ("\t\t\tft_isalnum\t%d\n", ft_isalnum (c[i]));
// 		i++;
// 	}
// 	return (0);
// }
