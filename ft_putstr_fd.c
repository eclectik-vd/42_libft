/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 11:31:42 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/22 12:00:50 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	while (*s++)
		write (fd, s - 1, 1);
}

// int	main(void)
// {
// 	char	*str = "un truc";

// 	ft_putstr_fd (str, 1);
// return (0);
// }
