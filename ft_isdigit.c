/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 14:52:13 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/18 13:05:11 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	return (c >= '0' && c <= '9');
}

// int	main(void)
// {
// 	int		c[] = {'5', 'a', '%', ' ', -5, 300};
// 	size_t	len_c = sizeof(c) / sizeof(c[0]);
// 	size_t	i = 0;
// 	while (i < len_c)
// 	{
// 		printf ("\nvaleur testée\t%d = '%c'\n", c[i], (char)c[i]);
// 		printf ("\t\t\tisdigit\t\t%d\n", isdigit (c[i]));
// 		printf ("\t\t\tft_isdigit\t%d\n", ft_isdigit (c[i]));
// 		i++;
// 	}
// 	return(0);
// }
