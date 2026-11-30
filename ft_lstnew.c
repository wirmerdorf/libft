/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:19:01 by wilsyip           #+#    #+#             */
/*   Updated: 2026/11/30 19:05:56 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*element;

	element = malloc(sizeof(t_list));
	if (element == NULL)
		return (NULL);
	element->content = content;
	element->next = NULL;
	return (element);
}

/*
#include <stdio.h>

int	main(void)
{
	char	*test = "Hello!";
	t_list	*node;

	node = ft_lstnew(test);
	if (node != NULL)
	{
		printf("%s\n", (char *)node->content);
		free(node);
	}
	return (0);
}
*/
