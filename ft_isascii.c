/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:38:58 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/01 15:33:14 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

/*
#include <stdio.h>
#include <ctype.h>

int	main(void)
{
	char	t1 = '1';
	char	t2 = 'a';
	
	printf("%d\n", ft_isalnum(t1));
	printf("%d\n", isalnum(t1));
	printf("%d\n", isalnum(t1) != 0);
	printf("%d\n", ft_isalnum(t2));
	printf("%d\n", isalnum(t2));
	printf("%d\n", isalnum(t2) != 0);
	return (0);
}
*/
