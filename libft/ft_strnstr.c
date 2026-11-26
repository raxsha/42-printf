/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strnstr.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/10 09:19:31 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// searches `len` chars of `haystack` to find complete string `needle`
// returns ptr to `haystack[index]` where `needle` begins

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (needle[0] == '\0')
		return ((char *) haystack);
	while (haystack[i] && i < len)
	{
		j = 0;
		while ((i + j < len) && haystack[i + j] && haystack[i + j] == needle[j])
		{
			j++;
			if (needle[j] == '\0')
				return ((char *) haystack + i);
		}
		i++;
	}
	return (NULL);
}
/*
int	main(void)
{
// gcc ft_strnstr.c ft_strlen.c
char	haystack[] = "abcdef abcd defgh";
char	needle1[] = "bcd";
char	needle2[] = "xyz";
char	needle3[] = "fghi";

printf("h: %s n: %s len: %i ptr: %s\n",
haystack, needle1, 2, ft_strnstr(haystack, needle1, 2));
printf("h: %s n: %s len: %i ptr: %s\n",
haystack, needle1, 20, ft_strnstr(haystack, needle1, 20));
printf("h: %s n: %s len: %i ptr: %s\n",
haystack, needle2, 20, ft_strnstr(haystack, needle2, 20));
printf("h: %s n: %s len: %i ptr: %s\n",
haystack, needle2, 2, ft_strnstr(haystack, needle2, 2));
printf("h: %s n: %s len: %i ptr: %s\n",
haystack, needle3, 20, ft_strnstr(haystack, needle3, 20));
}
*/
