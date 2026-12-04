/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wilsyip <wilsyip@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:06:37 by wilsyip           #+#    #+#             */
/*   Updated: 2026/12/04 20:41:51 by wilsyip          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = (unsigned char)c;
		i++;
	}
	return (s);
}

/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	char	s1[] = "Hello...\n";
	char	s2[] = "Hello...\n";
	int	c = 5;
	size_t	i = 1;
	
	printf("%s\n", s1);
	printf("%s\n", s2);
	
	ft_memset(s1, c, i);
	memset(s2, c, i);

	printf("%s\n", s1);
	printf("%s\n", s2);
	return (0);
}
*/

/*
#include <stdio.h>
#include <string.h>
#include "libft.h"

int main(void)
{
    char    s1[] = "Hello...";
    char    s2[] = "Hello...";
    void    *ret;

    ret = ft_memset(s1, 'A', 3);
    memset(s2, 'A', 3);
    printf("ft_memset: %s\n", s1);
    printf("memset:    %s\n", s2);
    printf("same bytes: %d\n", memcmp(s1, s2, sizeof(s1)) == 0);
    printf("returns s: %d\n", ret == s1);
    return (0);
}
*/

/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	char	str[] = "Hello...\n";
	char	*result_ft;
	char	*result_man;

	printf("%s\n", str);
	result_ft = ft_memset(str, 'A', 3);
	result_man = memset(str, 'A', 3);
	printf("%s\n", result_ft);
	printf("%s\n", result_man);
	return (0);
}
*/
