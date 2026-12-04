/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:51:15 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/04 17:03:40 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (ptr[i] == (unsigned char)c)
			return ((unsigned char *)&s[i]);
		i++;
	}
	return (NULL);
}

/*
void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (ptr[i] == (unsigned char)c)
			return ((unsigned char *)s + i);
		i++;
	}
	return (NULL);
}
*/

/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	char	str[] = "Meme Character";

	char	*result_ft = ft_memchr(str, 'e', 15);
	char	*result_man = memchr(str, 'e', 15);
	if (result_ft != NULL)
	{
		printf("%s\n", result_ft);
	}
	if (result_man != NULL)
	{
		printf("%s\n", result_man);
	}
	else
		printf("%s\n", "ERROR 404!");
	return (0);
}
*/
