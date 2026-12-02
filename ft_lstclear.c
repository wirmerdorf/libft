/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:08:02 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/01 12:55:23 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*temp;

	if (lst == NULL || del == NULL)
		return ;
	while (*lst)
	{
		temp = (*lst)->next;
		del((*lst)->content);
		free(*lst);
		*lst = temp;
	}
}

/*
#include <stdio.h>

void	delete(void *content)
{
	printf("%s\n", (char *)content);
	free(content);
}

int	main(void)
{
	t_list	*head = NULL;
	
	//	Somehow both got inverted.
	ft_lstadd_front(&head, ft_lstnew(ft_strdup("Node 1")));
	ft_lstadd_front(&head, ft_lstnew(ft_strdup("Node 2")));
	printf("List created! Now being Thanos snapped...\n");
	ft_lstclear(&head, delete);
	if (head == NULL)
		printf("Snapped out of existence!\n");
	return (0);
}
*/
