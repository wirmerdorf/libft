/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:06:37 by wilsyip           #+#    #+#             */
/*   Updated: 2026/11/24 11:05:17 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = (unsigned char)c;
		i++;
	}
	return (s);
}

/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	char	s1[] = "Hello...\n";
	char	s2[] = "Hello...\n";
	int	c = 5;
	size_t	i = 1;
	
	printf("%s\n", s1);
	printf("%s\n", s2);
	
	ft_memset(s1, c, i);
	memset(s2, c, i);

	printf("%s\n", s1);
	printf("%s\n", s2);
	return (0);
}
*/
