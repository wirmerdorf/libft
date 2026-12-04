/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 18:17:49 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/04 12:13:37 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (little[0] == '\0')
		return ((char *)big);
	while (i < len && big[i] != '\0')
	{
		j = 0;
		while ((i + j) < len && big[i + j] == little[j] && little[j] != '\0')
			j++;
		if (little[j] == '\0')
			return ((char *)big + i);
		i++;
	}
	return (NULL);
}

/*
#include <stdio.h>
#include <bsd/string.h>

int	main(void)
{
	char	str[] = "";
	char	search[] = "abcd";
	size_t	n = 1000;
	char	*result_ft = ft_strnstr(str, search, n);
	char	*result_man = strnstr(str, search, n);

	if (result_ft == NULL)
		printf("Ur mum gay.\n");
	else
		printf("%s\n", result_ft);
	if (result_man == NULL)
		printf("Ur mum gay.\n");
	else
		printf("%s\n", result_man);
	return (0);
}
*/
