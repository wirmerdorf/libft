/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:56:44 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/04 12:36:15 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;

	if (size != 0 && ((nmemb * size) / size) != nmemb)
		return (NULL);
	ptr = malloc(nmemb * size);
	if (ptr == NULL)
		return (NULL);
	ft_memset(ptr, 0, nmemb * size);
	return (ptr);
}

/*
#include <stdio.h>

int	main(void)
{
	int	*arr1;
	int	*arr2;
	int	i = 0;
	int	j = 5;

	arr1 = ft_calloc(j, sizeof(int));
	arr2 = calloc(j, sizeof(int));
	if (arr1 != NULL && arr2 != NULL)
	{
		while (i < j)
		{
			printf("ft_calloc\t");
			printf("%d\n", arr1[i]);
			printf("calloc\t");
			printf("%d\n", arr2[i]);
			i++;
		}
	}
	free(arr1);
	free(arr2);
	return (0);
}
*/
