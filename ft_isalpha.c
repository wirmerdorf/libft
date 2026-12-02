/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:30:34 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/01 15:34:15 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	int	i;

	i = 0;
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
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
	
	printf("%d\n", ft_isalpha(t1));
	printf("%d\n", isalpha(t1));
	printf("%d\n", isalpha(t1) != 0);
	printf("%d\n", ft_isalpha(t2));
	printf("%d\n", isalpha(t2));
	printf("%d\n", isalpha(t2) != 0);
	return (0);
}
*/
