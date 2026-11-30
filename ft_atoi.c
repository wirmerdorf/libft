/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:43:57 by wilsyip           #+#    #+#             */
/*   Updated: 2026/11/29 15:41:19 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	i;
	int	s;
	int	r;

	i = 0;
	s = 1;
	r = 0;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == 32)
		i++;
	if (nptr[i] == '+' || nptr[i] == '-')
	{
		if (nptr[i] == '-')
			s *= -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		r = r * 10 + (nptr[i] - '0');
		i++;
	}
	return (r * s);
}

/*
#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	char	str[] = "   ---+--+1234ab567";
	int	r1 = ft_atoi(str);
	int	r2 = atoi(str);

	printf("%d\n", r1);
	printf("%d\n", r2);
	return (0);
}

int	main(int argc, char **argv)
{
	if (argc == 2)
	{
		ft_atoi(argv[i++]);
		ft_putchar_fd('\n', 1);
	}
	else
		ft_putchar_fd('\n', 1);
	return (0);
}
*/
