/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:41:20 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/01 15:31:39 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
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
	
	printf("%d\n", ft_isprint(t1));
	printf("%d\n", isprint(t1));
	printf("%d\n", isprint(t1) != 0);
	printf("%d\n", ft_isprint(t2));
	printf("%d\n", isprint(t2));
	printf("%d\n", isprint(t2) != 0);
	return (0);
}
*/
