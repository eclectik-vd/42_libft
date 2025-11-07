/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 12:02:20 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/22 18:24:41 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	while (*s++)
		write (fd, s - 1, 1);
	write (fd, "\n", 1);
}

// int	main(void)
// {
// 	char	*str = "un truc";

// 	ft_putendl_fd (str, 1);
// 	return (0);
// }
