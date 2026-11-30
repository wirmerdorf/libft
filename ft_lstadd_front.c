/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:24:08 by wilsyip           #+#    #+#             */
/*   Updated: 2026/11/30 19:15:06 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (lst == NULL || new == NULL)
		return ;
	new->next = *lst;
	*lst = new;
}

/*
#include <stdio.h>

int	main(void)
{
	t_list	*head;
	t_list	*node;
	char	*test = "I'm in front!";

	head = NULL;
	node = ft_lstnew(test);
	if (node != NULL)
	{
		ft_lstadd_front(&head, node);
		printf("Front node: %s\n", (char *)head->content);
		free(head);
	}
	return (0);
}
*/
