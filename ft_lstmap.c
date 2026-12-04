/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:31:59 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/04 14:47:26 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	void	*content;

	if (lst == NULL || f == NULL)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		content = f(lst->content);
		new_node = ft_lstnew(content);
		if (new_node == NULL)
		{
			if (del && content)
				del(content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}

/*
#include <stdio.h>

void	*map_upper(void *content)
{
	char	*str = (char *)content;
	char	*dup = ft_strdup(str);
	
	if (dup != NULL && dup[0] >= 'a' && dup[0] <= 'z')
		dup[0] -= 32;
	return(dup);
}

void	delete(void *content)
{
	free(content);
}

int	main(void)
{
	t_list	*lst = NULL;
	t_list	*mapped_lst;

	ft_lstadd_back(&lst, ft_lstnew(ft_strdup("apple")));
	ft_lstadd_back(&lst, ft_lstnew(ft_strdup("banana")));
	mapped_lst = ft_lstmap(lst, &map_upper, delete);
	printf("%s\n", (char *)mapped_lst->content);
	ft_lstclear(&lst, delete);
	ft_lstclear(&mapped_lst, delete);
	return(0);
}
*/
