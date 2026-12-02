/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:12:33 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/01 16:49:34 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;
	size_t				i;

	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	i = 0;
	if (d > s)
	{
		while (n > 0)
		{
			n--;
			d[n] = s[n];
		}
	}
	else
	{
		while (i < n)
		{
			d[i] = s[i];
			i++;
		}
	}
	return (d);
}

/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	char	str_ft[] = "123456789";
	char	str_man[] = "123456789";
	int	n = 5;
	
	ft_memmove(str_ft + 1, str_ft, n);
	memmove(str_man + 1, str_man, n);
	printf("%s\n", str_ft);
	printf("%s\n", str_man);
	return (0);
}
*/
