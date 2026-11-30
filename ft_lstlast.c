/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:41:38 by wilsyip           #+#    #+#             */
/*   Updated: 2026/11/30 19:33:27 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

/*
#include <stdio.h>

int	main(void)
{
	t_list	*head;
	t_list	*node2;
	t_list	*last_node = NULL;

	head = ft_lstnew("First");
	node2 = ft_lstnew("Target");
	head->next = node2;
	last_node = ft_lstlast(head);
	printf("%s\n", (char *)last_node->content);
	free(head);
	free(node2);
	return (0);
}
*/
