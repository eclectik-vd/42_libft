/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 12:10:47 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/22 12:54:54 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	char	c;
	long	nb;

	nb = n;
	if (nb < 0)
	{
		ft_putchar_fd ('-', fd);
		nb *= -1;
	}
	if (nb < 10)
	{
		c = nb % 10 + '0';
		ft_putchar_fd (c, fd);
	}
	if (nb >= 10)
	{
		ft_putnbr_fd (nb / 10, fd);
		c = nb % 10 + '0';
		ft_putchar_fd (c, fd);
	}
}

// int	main(void)
// {
// 	int tests[] = {0, 123, -987, INT_MAX, INT_MIN};
// 	size_t	i;
// 	size_t	nb = sizeof(tests) / sizeof(*tests);

// 	for (i = 0; i < nb; i++)
// 	{
// 		ft_putnbr_fd (tests[i], 1);
// 		write (1, "", 1);
// 		printf ("\n--------------------------------------------\n");
// 	}
// 	return (0);
// }
