/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 14:17:22 by vadamavi          #+#    #+#             */
/*   Updated: 2025/11/04 15:17:44 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	last = ft_lstlast(*lst);
	if (!last)
		*lst = new;
	else
		last->next = new;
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
// 	t_list	*ptr;
// 	t_list	*lst0;
// 	t_list	*lst1;
// 	int		n0 = 27;
// 	int		n1 = 11;

// 	lst0 = ft_lstnew(&n0);
// 	ptr = lst0;
// 	lst1 = ft_lstnew(&n1);

// 	printf("ptr: pointer to a node\t");
// 	vd_print_t_list(ptr, 'i');
// 	printf("lst0: a node\t");
// 	vd_print_t_list(lst0, 'i');
// 	printf("lst1: another node\t");
// 	vd_print_t_list(lst1, 'i');

// 	ft_lstadd_back(&ptr, lst1);
// 	printf("ft_lstadd_back(&ptr, lst1);\n\n");

// 	printf("ptr: pointer to the beginning of the list\t");
// 	vd_print_t_list(ptr, 'i');
// 	printf("lst0: pointer to 1st node\t");
// 	vd_print_t_list(lst0, 'i');
// 	printf("lst1: pointer to new last node\t");
// 	vd_print_t_list(lst1, 'i');

// 	free (lst0);
// 	free (lst1);

// 	return (0);
// }
