/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 22:16:14 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/03 11:47:26 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		while (s[i] == c && s[i] != '\0')
			i++;
		if (s[i] != '\0')
			count++;
		while (s[i] != c && s[i] != '\0')
			i++;
	}
	return (count);
}

static int	free_array(char **array, int j)
{
	int	i;

	i = 0;
	while (i < j)
	{
		free(array[i]);
		i++;
	}
	free(array);
	return (0);
}

static int	fill_array(char **array, char const *s, char c)
{
	int	i;
	int	j;
	int	start;

	i = 0;
	j = 0;
	while (s[i] != '\0')
	{
		while (s[i] == c && s[i] != '\0')
			i++;
		if (s[i] != '\0')
		{
			start = i;
			while (s[i] != c && s[i] != '\0')
				i++;
			array[j] = ft_substr(s, start, i - start);
			if (array[j] == NULL)
				return (free_array(array, j));
			j++;
		}
	}
	array[j] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	int		words;
	char	**array;

	words = count_words(s, c);
	array = malloc(sizeof(char *) * (words + 1));
	if (array == NULL)
		return (NULL);
	if (fill_array(array, s, c) == 1)
		return (array);
	else
		return (NULL);
}

/*
#include <stdio.h>

int	main(void)
{
	char	str[] = "Lads, it's Yanited!";
	char	delimiter = ' ';
	char	**result = ft_split(str, delimiter);
	int		i;

	i = 0;
	while (result[i] != (void *)0)
	{
		printf("%s\n", result[i]);
		i++;
	}
	i = 0;
	while (result[i] != (void *)0)
	{
		free(result[i]);
		i++;
	}
	free(result);
	return (0);
}
*/
