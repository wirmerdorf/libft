/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:55:13 by wilsyip           #+#    #+#             */
/*   Updated: 2026/11/30 19:48:02 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (lst == NULL || new == NULL)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
}

/*
#include <stdio.h>

int	main(void)
{
	t_list	*head;
	t_list	*node;

	head = ft_lstnew("Front");
	node = ft_lstnew("Back");
	ft_lstadd_back(&head, node);
	printf("%s\n", (char *)head->next->content);
	free(head);
	free(node);
	return (0);
}
*/
