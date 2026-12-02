/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:32:40 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/01 15:32:11 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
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
	
	printf("%d\n", ft_isdigit(t1));
	printf("%d\n", isdigit(t1));
	printf("%d\n", isdigit(t1) != 0);
	printf("%d\n", ft_isdigit(t2));
	printf("%d\n", isdigit(t2));
	printf("%d\n", isdigit(t2) != 0);
	return (0);
}
*/
