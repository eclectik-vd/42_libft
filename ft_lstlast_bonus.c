/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 14:52:48 by vadamavi          #+#    #+#             */
/*   Updated: 2025/11/04 15:15:55 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*tmp_ptr;

	if (!lst)
		return (NULL);
	tmp_ptr = lst;
	while (tmp_ptr->next)
		tmp_ptr = tmp_ptr->next;
	return (tmp_ptr);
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
// 	t_list	*lst2;
// 	int		n0 = 27;
// 	int		n1 = 11;
// 	int		n2 = 69;

// 	lst0 = ft_lstnew(&n0);
// 	ptr = lst0;
// 	lst1 = ft_lstnew(&n1);
// 	lst2 = ft_lstnew(&n2);

// 	ft_lstadd_front(&ptr, lst1);
// 	ft_lstadd_front(&ptr, lst2);

// 	printf("ptr: pointer to the beginning of the list\t");
// 	vd_print_t_list(ptr, 'i');
// 	printf("lst2: pointer to 1st node\t");
// 	vd_print_t_list(lst2, 'i');
// 	printf("lst1: pointer to middle node\t");
// 	vd_print_t_list(lst1, 'i');
// 	printf("lst0: pointer to last node\t");
// 	vd_print_t_list(lst0, 'i');

// 	printf("pointer returned by ft_lstlast(ptr)\n");
// 	vd_print_t_list(ft_lstlast(ptr), 'i');

// 	free (lst0);
// 	free (lst1);
// 	free (lst2);

// 	return (0);
// }
