/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 17:06:39 by wilsyip           #+#    #+#             */
/*   Updated: 2026/11/26 14:29:02 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len1;
	size_t	len2;
	char	*str;

	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	str = malloc(sizeof(*str) * (len1 + len2 + 1));
	if (str == NULL)
		return (NULL);
	ft_strlcpy(str, s1, (len1 + len2 + 1));
	ft_strlcat(str, s2, (len1 + len2 + 1));
	return (str);
}

/*
#include <stdio.h>

int	main(void)
{
	char	str1[] = "Macau ";
	char	str2[] = "hijau!";
	char	*result = ft_strjoin(str1, str2);

	printf("%s\n", str1);
	printf("%s\n", str2);
	printf("%s\n", result);
	free(result);
	return (0);
}
*/
