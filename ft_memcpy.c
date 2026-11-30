/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:21:42 by wilsyip           #+#    #+#             */
/*   Updated: 2026/11/24 11:06:20 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;
	size_t				i;

	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	i = 0;
	if (!dest && !src)
		return (NULL);
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (d);
}

/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	char	c1[] = "#DLLM!";
	char	c2[42] = {0};

	ft_memcpy(c2, c1, 1);
	printf("%s\n", c1);
	printf("%s\n", c2);
	memcpy(c2, c1, 1);
	printf("%s\n", c1);
	printf("%s\n", c2);
	return (0);
}
*/
