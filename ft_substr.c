/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:11:53 by wilsyip           #+#    #+#             */
/*   Updated: 2026/11/29 16:07:08 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	j;
	size_t	a_len;
	char	*sub;

	i = ft_strlen(s);
	if (start >= i)
		return (ft_strdup(""));
	if (i - start < len)
		a_len = i - start;
	else
		a_len = len;
	sub = malloc(sizeof(*sub) * (a_len + 1));
	if (sub == NULL)
		return (NULL);
	j = 0;
	while (j < a_len)
	{
		sub[j] = s[start + j];
		j++;
	}
	sub[j] = '\0';
	return (sub);
}

/*
#include <stdio.h>

int	main(void)
{
	char	str[] = "Your mum gay!";
//	int	s = 0;
//	int	len = ft_strlen(str);
	char	*result = ft_substr(str, 0, 4);

	printf("%s\n", str);
	printf("%s\n", result);
	free(result);
	return (0);
}
*/
