/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vadamavi <vadamavi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 15:23:55 by vadamavi          #+#    #+#             */
/*   Updated: 2025/11/05 11:52:51 by vadamavi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// void *f_inc_int(void *ptr)
// {
// 	int	*res;
// 	res = malloc (sizeof(int));
// 	if (res)
// 		*res = *((int *)(ptr)) + 1;
// 	return (res);
// }

// void vd_delete(void *ptr)
// {
// 	if (ptr)
// 		free (ptr);
// }

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_lst;
	t_list	*new_node;
	t_list	*new_content;

	if (!lst || !(*f) || !(*del))
		return (NULL);
	new_lst = NULL;
	while (lst)
	{
		new_content = (*f)(lst->content);
		new_node = ft_lstnew(new_content);
		if (!new_node)
		{
			(*del)(new_content);
			ft_lstclear(&new_lst, (*del));
			return (NULL);
		}
		ft_lstadd_back(&new_lst, new_node);
		lst = lst->next;
	}
	return (new_lst);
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

// 	t_list	*ptr_map;
// 	t_list	*lst0_map;
// 	lst0_map = ft_lstmap(ptr, &f_inc_int, &vd_delete);
// 	ptr_map = lst0_map;

// 	printf("ft_lstmap(ptr, &f_inc_int, &vd_delete);\n\n");
// 	vd_print_all_nodes (ptr_map, 'i');

// 	ft_lstclear(&ptr, &vd_delete);
// 	ft_lstclear(&ptr_map, &vd_delete);

// 	return (0);
// }
