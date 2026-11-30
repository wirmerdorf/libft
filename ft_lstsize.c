/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:37:44 by wilsyip           #+#    #+#             */
/*   Updated: 2026/11/30 19:24:04 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	int		count;

	count = 0;
	while (lst)
	{
		count++;
		lst = lst->next;
	}
	return (count);
}

/*
#include <stdio.h>

int	main(void)
{
	t_list	*head = NULL;
	t_list	*node1;
	t_list	*node2;
	int	size;
	
	node1 = ft_lstnew("First");
	node2 = ft_lstnew("Second");
	ft_lstadd_front(&head, node1);
	ft_lstadd_front(&head, node2);
	size = ft_lstsize(head);
	printf("%d\n", size);
	free(node1);
	free(node2);
	return (0);
}
*/
