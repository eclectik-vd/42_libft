/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 17:42:26 by vadamavi          #+#    #+#             */
/*   Updated: 2025/11/04 11:47:18 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	vd_islower(int c)
{
	return (c >= 'a' && c <= 'z');
}

int	ft_toupper(int c)
{
	if (vd_islower(c))
		return (c - ('a' - 'A'));
	return (c);
}
// int	main(void)
// {
// 	int		c[] = {-1, 9, 'b', 'v', 'Z', 128};
// 	size_t	len_c = sizeof(c) / sizeof(c[0]);
// 	size_t	i = 0;
// 	while (i < len_c)
// 	{
// 		printf ("\nvaleur testée\t%d = '%c'\n", c[i], (char)c[i]);
		// printf ("\t\t\ttoupper\t\t%d = '%c'\n",
		// 	 toupper (c[i]), (char)toupper (c[i]));
		// printf ("\t\t\tft_toupper\t%d = '%c'\n",
		// 	 ft_toupper (c[i]), (char)ft_toupper (c[i]));
// 		i++;
// 	}
// 	return (0);
// }
