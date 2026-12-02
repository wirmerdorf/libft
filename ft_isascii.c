/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:38:58 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/02 20:35:04 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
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
	
	printf("%d\n", ft_isascii(t1));
	printf("%d\n", isascii(t1));
	printf("%d\n", isascii(t1) != 0);
	printf("%d\n", ft_isascii(t2));
	printf("%d\n", isascii(t2));
	printf("%d\n", isascii(t2) != 0);
	return (0);
}
*/
