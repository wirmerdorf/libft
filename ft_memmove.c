/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:12:33 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/04 15:52:29 by wilsyip          ###   ########.fr       */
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
	int	n = 4;
	
	ft_memmove(str_ft + 1, str_ft, n);
	memmove(str_man + 1, str_man, n);
	printf("%s\n", str_ft);
	printf("%s\n", str_man);
	return (0);
}
*/

/*
#include <stdio.h>
#include <string.h>

int main(void)
{
	char    a[] = "123456789";
	char    b[] = "123456789";
	char    c[] = "123456789";
	char    d[] = "123456789";

	// dest > src: both should print 112346789
	ft_memmove(a + 1, a, 4);
	memmove(b + 1, b, 4);
	printf("A: %s\n", a);
	printf("B: %s\n", b);

	// dest < src: both should print 234556789
	ft_memmove(c, c + 1, 4);
	memmove(d, d + 1, 4);
	printf("C: %s\n", c);
	printf("D: %s\n", d);
	return (0);
}
*/
