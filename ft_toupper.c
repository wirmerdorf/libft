/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:55:01 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/04 14:27:57 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 97 && c <= 122)
		c -= 32;
	return (c);
}

/*
#include <stdio.h>
#include <ctype.h>

int	main(void)
{
	char	c1[] = "abc";
	char	c2[] = "ABC";
	char	c3[] = "123";
	char	c4[] = "abcABC";

	printf("%c\n", ft_toupper(c1[0]));
	printf("%c\n", toupper(c1[0]));
	printf("%c\n", ft_toupper(c2[0]));
	printf("%c\n", toupper(c1[0]));
	printf("%c\n", ft_toupper(c3[0]));
	printf("%c\n", toupper(c1[0]));
	printf("%c\n", ft_toupper(c4[0]));
	printf("%c\n", toupper(c1[0]));
	return (0);
}
*/
