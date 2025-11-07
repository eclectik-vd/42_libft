/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 12:59:48 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/18 13:01:49 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t nb)
{
	ft_memset(s, 0, nb);
}

// #define BUF_SIZE 16
// int	main(void)
// {
// 	unsigned char	buf_lib[BUF_SIZE] = "abcdefghijklmno";
// 	unsigned char	buf_ft[BUF_SIZE] = "abcdefghijklmno";
// 	size_t			i;
// 	size_t			n = 5;

// 	printf ("buffers :\t[abcdefghijklmno]\tsize = %zu\n", n);
// 	printf ("\tbuf_ft =\t[");
// 	for (i = 0; i < BUF_SIZE; i++)
// 		printf ("%02X ", buf_ft[i]);
// 	printf ("]\n");
// 	printf ("\tbuf_lib =\t[");
// 	for (i = 0; i < BUF_SIZE; i++)
// 		printf ("%02X ", buf_lib[i]);
// 	printf ("]\n\n");

// 	ft_bzero(buf_ft, n);
// 	bzero(buf_lib, n);
// 	printf ("\tbzero :\t\t[");
// 	for (i = 0; i < BUF_SIZE; i++)
// 		printf ("%02X ", buf_lib[i]);
// 	printf ("]\n");
// 	printf ("\tft_bzero :\t[");
// 	for (i = 0; i < BUF_SIZE; i++)
// 		printf ("%02X ", buf_ft[i]);
// 	printf ("]\n\n");
// 	return (0);
// }