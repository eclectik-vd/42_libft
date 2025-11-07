/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 10:04:31 by vadamavi          #+#    #+#             */
/*   Updated: 2025/11/05 11:54:55 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *s, char c)
{
	int	i;
	int	nb_w;

	i = 0;
	nb_w = 0;
	while (s[i])
	{
		if (s[i] != c && (s[i + 1] == c || s[i + 1] == '\0'))
			nb_w++;
		i++;
	}
	return (nb_w);
}

static int	split_words(char const *s, char c, char **arr_split, int num_w)
{
	int	beg;
	int	end;

	beg = 0;
	end = 0;
	while (s[end])
	{
		if (s[end] == c || s[end] == '\0')
			beg = end + 1;
		if (s[end] != c && (s[end + 1] == c || s[end + 1] == '\0'))
		{
			arr_split[num_w] = malloc (sizeof(char) * (end - beg +2));
			if (!arr_split[num_w])
			{
				while (num_w--)
					free (arr_split[num_w]);
				return (0);
			}
			ft_strlcpy (arr_split[num_w], s + beg, end - beg + 2);
			num_w++;
		}
		end++;
	}
	arr_split[num_w] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**arr_split;

	if (!s)
		return (NULL);
	arr_split = malloc (sizeof(char *) * (count_words (s, c) + 1));
	if (!arr_split)
		return (NULL);
	if (!split_words (s, c, arr_split, 0))
	{
		free (arr_split);
		return (NULL);
	}
	return (arr_split);
}

// void	free_arr(char **array)
// {
// 	size_t	i;

// 	i = 0;
// 	while (array[i])
// 		free(array[i++]);
// 	free(array);
// }

// static void	print_arr(char **arr)
// {
// 	if (!arr)
// 		return;
// 	for (size_t i = 0; arr[i]; i++)
// 		printf ("\t[%zu]:\t[%s]\n", i, arr[i]);
// }

// int	main(void)
// {
// 	struct {
// 		char	str[64];
// 		char	sep;
// 	} tests[] = {
// 		{"Many words to split", ' '},
// 		{"Many,separators,,for,split", ','},
// 		{",Before and after,", ','},
// 		{"Nosplitinthisstring", ','},
// 		{"", ','},
// 		{"   a  lot   of spaces   ", ' '},
// 	};
// 	size_t	i;
// 	size_t	nb = sizeof(tests) / sizeof(*tests);
// 	char	**res;

// 	for (i = 0; i < nb; i++)
// 	{
// 		printf ("string:\t[%s]\tsep:\t[%c]\n", tests[i].str, tests[i].sep);
// 		res = ft_split(tests[i].str, tests[i].sep);
// 		printf ("ft_split()\n");
// 		print_arr (res);
// 		free_arr (res);
// 		printf ("-----------------------------------------------------\n");
// 	}
// 	return (0);
// }
