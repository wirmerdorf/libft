/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:34:26 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/04 17:03:15 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) == 1 || ft_isdigit(c) == 1)
		return (1);
	return (0);
}

/*
int	ft_isalnum(int c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
		return (1);
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}
*/

/*
#include <stdio.h>
#include <ctype.h>

int	main(void)
{
	char	t1 = '1';
	char	t2 = 'a';
	char	t3 = '-';
	
	printf("%d\n", ft_isalnum(t1));
	printf("%d\n", isalnum(t1));
	printf("%d\n", isalnum(t1) != 0);
	printf("%d\n", ft_isalnum(t2));
	printf("%d\n", isalnum(t2));
	printf("%d\n", isalnum(t2) != 0);
	printf("%d\n", ft_isalnum(t3));
	printf("%d\n", isalnum(t3));
	printf("%d\n", isalnum(t3) != 0);
	return (0);
}
*/
