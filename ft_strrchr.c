/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 16:33:14 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/04 15:33:35 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;

	i = ft_strlen(s);
	if (c == '\0')
		return ((char *)&s[i]);
	while (i > 0)
	{
		i--;
		if (s[i] == (char)c)
			return ((char *)&s[i]);
	}
	return (NULL);
}

/*
char	*ft_strrchr(const char *s, int c)
{
	size_t	len;

	len = ft_strlen(s);
	if (c == '\0')
		return ((char *)s + len);
	while (len > 0)
	{
		len--;
		if (s[len] == (char)c)
			return ((char *)s + len);
	}
	return (NULL);
}
*/

/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	char	str[] = "I'm an elephant";
	char	*find_ft = ft_strrchr(str, 'a');
	char	*find_man = strrchr(str, 'a');

	printf("%s\n", str);
	if (find_ft != (void *)0)
	{
		printf("%c\n", *find_ft);
		printf("%s\n", find_ft);
	}
	else
		printf("Your mum gay!\n");
	if (find_man != (void *)0)
	{
		printf("%c\n", *find_man);
		printf("%s\n", find_man);
	}
	else
		printf("Your mum gay!\n");
	return (0);
}
*/
