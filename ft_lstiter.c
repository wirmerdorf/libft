/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:20:05 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/01 14:24:13 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (lst == NULL || f == NULL)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

/*
#include <stdio.h>

void	modify(void *content)
{
	char	*str = (char *)content;

	if (str && str[0] != '\0')
		str[0] = 'e';
}

void	ft_lstclear(t_list **lst, void (*del)(void *))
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

int	main(void)
{
	t_list	*head = NULL;
	
	ft_lstadd_front(&head, ft_lstnew(ft_strdup("Node 1")));
	ft_lstadd_front(&head, ft_lstnew(ft_strdup("Node 2")));
	printf("Before:\n");
	printf("%s\n", (char *)head->content);
	printf("%s\n", (char *)head->next->content);
	ft_lstiter(head, modify);
	printf("After:\n");
	printf("%s\n", (char *)head->content);
	printf("%s\n", (char *)head->next->content);
	ft_lstclear(&head, free);
	return (0);
}
*/
