/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 14:39:19 by wilsyip           #+#    #+#             */
/*   Updated: 2026/11/24 11:05:53 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}

/*
#include <stdio.h>
#include <strings.h>

int	main(void)
{
	char	s1[] = "Hello...\n";
	char	s2[] = "Hello...\n";
	size_t	i = 5;

	printf("%s\n", s1);
	printf("%s\n", s2);

	ft_bzero(s1, i);
	bzero(s2, i);

	printf("%d\n", s1[0]);
	printf("%d\n", s2[0]);
	return (0);
}
*/
