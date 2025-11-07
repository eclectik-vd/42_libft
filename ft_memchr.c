/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 13:05:48 by vadamavi          #+#    #+#             */
/*   Updated: 2025/10/18 13:08:18 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n )
{
	const unsigned char	*ptr;
	unsigned char		uc;
	size_t				i;

	ptr = s;
	uc = c;
	i = 0;
	while (i < n)
	{
		if (ptr[i] == uc)
			return ((void *)(ptr + i));
		i++;
	}
	return (NULL);
}

// #define BUF_SIZE 16
// int main(void)
// {
// 	struct {
// 		char	buf[BUF_SIZE];
// 		int		c;
// 		size_t	n;
// 	} tests[] = {
// 		{"abc GHI xyz", 'G', 3},
// 		{"abc GHI xyz", 'o', 12},
// 		{"oh oh oh!!!", 'o', 12},
// 		{"oh\toh tab!!!", '\t', 12},
// 		{"", 'x', 12},
// 		{"before\0after", 'a', 12},
// 	};
// 	size_t	nb = sizeof(tests) / sizeof(tests[0]);
// 	size_t	i;
// 	void	*res_lib;
// 	void	*res_ft;

// 	for (i = 0; i < nb; i++)
// 	{
// 		res_lib = memchr(tests[i].buf, tests[i].c, tests[i].n);
// 		res_ft = ft_memchr(tests[i].buf, tests[i].c, tests[i].n);

// 		printf ("buf =\t[%s]\n", (tests[i].buf));
// 		printf ("c =\t'%c'\n", ft_isprint(tests[i].c) ? tests[i].c : '?');
// 		printf ("n =\t%zu\n", tests[i].n);
// 		printf ("\tmemchr =\t%p\t[%s]\n", res_lib, (char *)res_lib);
// 		printf ("\tft_memchr =\t%p\t[%s]\n", res_ft, (char *)res_ft);
// 		printf ("-----------------------------------------------------\n");
// 	}
// 	return (0);
// }
