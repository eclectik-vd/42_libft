/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 10:31:48 by vadamavi          #+#    #+#             */
/*   Updated: 2025/11/04 14:27:43 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*node;

	node = malloc (sizeof(t_list));
	if (node)
	{
		node->content = content;
		node->next = NULL;
	}
	return (node);
}

// static void	vd_print_t_list(t_list *a_node, char type)
// {
// 	printf("Adresse du maillon : %p\n", a_node);
// 	printf("\tadresse content\t\t%p\n", a_node->content);
// 	if (type == 'i')
// 		printf("\tvaleur content\t\t%d\n", *(int *)a_node->content);
// 	else if (type == 's')
// 		printf("\tvaleur content\t\t%s\n", (char *)a_node->content);
// 	else
// 		printf("\tvaleur content\t\t(type inconnu)\n");
// 	printf("\tadresse next\t\t%p\n", &(a_node->next));
// 	printf("\tvaleur next\t\t%p\n\n", a_node->next);
// }

// int	main(void)
// {
// 	int		n = 33;
// 	char	*s = "my string";
// 	t_list	*n_node = ft_lstnew(&n);
// 	t_list	*s_node = ft_lstnew(s);

// 	if (!n_node || !s_node)
// 	{
// 		printf("BAD allocation\n");
// 		return (1);
// 	}
// 	vd_print_t_list(n_node, 'i');
// 	vd_print_t_list(s_node, 's');

// 	n_node->next = s_node;
// 	printf("n_node->next = s_node;\n\n");
// 	vd_print_t_list(n_node, 'i');
// 	vd_print_t_list(s_node, 's');

// 	free (n_node);
// 	free (s_node);
// 	return (0);
// }
