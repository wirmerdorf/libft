/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 13:17:23 by wilsyip           #+#    #+#             */
/*   Updated: 2026/11/24 11:18:30 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	int		i;
	int		len;
	char	*d;

	i = 0;
	len = ft_strlen(&s[i]);
	d = malloc(sizeof(*d) * (len + 1));
	if (d == NULL)
		return (NULL);
	i = 0;
	while (s[i] != '\0')
	{
		d[i] = s[i];
		i++;
	}
	d[i] = '\0';
	return (d);
}

/*
#include <stdio.h>
#include <string.h>

int	main()
{
	char	src[] = "Your mum gay!";
	char	*dest = ft_strdup(src);

	printf("%s\n", ft_strdup(src));
	printf("%s\n", ft_strdup(dest));
	printf("%s\n", strdup(src));
	printf("%s\n", strdup(dest));
	return (0);
}
*/
