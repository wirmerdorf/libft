/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:57:39 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/04 14:26:46 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 65 && c <= 90)
		c += 32;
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

	printf("%c\n", ft_tolower(c1[0]));
	printf("%c\n", tolower(c1[0]));
	printf("%c\n", ft_tolower(c2[0]));
	printf("%c\n", tolower(c1[0]));
	printf("%c\n", ft_tolower(c3[0]));
	printf("%c\n", tolower(c1[0]));
	printf("%c\n", ft_tolower(c4[0]));
	printf("%c\n", tolower(c1[0]));
	return (0);
}
*/
