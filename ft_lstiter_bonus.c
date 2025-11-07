/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 11:27:08 by vadamavi          #+#    #+#             */
/*   Updated: 2025/11/04 17:38:17 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// void vd_delete(void *ptr)
// {
// 	free (ptr);
// }

// void vd_change(void *ptr)
// {
// 	*(int *)ptr *= 10;
// }

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*tmp_next;

	tmp_next = lst;
	while (tmp_next)
	{
		f(tmp_next->content);
		tmp_next = tmp_next->next;
	}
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

// void	vd_print_all_nodes(t_list *lst, char type)
// {
// 	int i = 0;
// 	while (lst)
// 	{
// 		printf("=== Élément %d ===\n", i++);
// 		vd_print_t_list(lst, type);
// 		lst = lst->next;
// 	}
// }

// int *vd_malloc_int(int *ptr, int value)
// {
// 	ptr = malloc (sizeof(int));
// 	if (ptr)
// 		*ptr = value;
// 	return (ptr);
// }

// int	main(void)
// {
// 	t_list	*ptr;
// 	t_list	*lst0;
// 	t_list	*lst1;
// 	t_list	*lst2;
// 	int		*n0 = NULL;
// 	n0 = vd_malloc_int(n0, 27);
// 	int		*n1 = NULL;
// 	n1 = vd_malloc_int(n1, 11);
// 	int		*n2 = NULL;
// 	n2 = vd_malloc_int(n2, 69);

// 	lst0 = ft_lstnew(n0);
// 	ptr = lst0;
// 	lst1 = ft_lstnew(n1);
// 	lst2 = ft_lstnew(n2);

// 	ft_lstadd_front(&ptr, lst1);
// 	ft_lstadd_front(&ptr, lst2);

// 	vd_print_all_nodes (ptr, 'i');

// 	printf("ft_lstiter(ptr, &vd_change);\n\n");
// 	ft_lstiter(ptr, &vd_change);

// 	vd_print_all_nodes (ptr, 'i');

// 	ft_lstclear(&ptr, &vd_delete);

// 	return (0);
// }
