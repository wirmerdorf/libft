/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:59:23 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/01 12:45:37 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	if (lst == NULL || del == NULL)
		return ;
	del(lst->content);
	free(lst);
}

/*
#include <stdio.h>

void	delete_content(void *content)
{
	free(content);
}

int	main(void)
{
	t_list *node;
	char *content;

	content = ft_strdup("Delete this!");
	node = ft_lstnew(content);

	ft_lstdelone(node, delete_content);
	printf("Bye bye bye...\n");
	return (0);
}
*/
