/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strtrim.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/12 13:35:49 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// Create copy of s1
// starting from the FIRST instance of something NOT from 'set.'
// Traverse s1 in reverse to find LAST instance of something NOT from 'set.'
// Make a substring from FIRST instance to LAST instance.

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*ret;
	size_t	substr_start;
	size_t	substr_end;

	if (!s1)
		return (NULL);
	if (!set)
		return (ft_strdup(s1));
	substr_start = 0;
	substr_end = ft_strlen(s1) - 1;
	while (s1[substr_start] && ft_strchr(set, s1[substr_start]))
		substr_start++;
	while (s1[substr_end] && ft_strchr(set, s1[substr_end]))
		substr_end--;
	ret = ft_substr(s1, substr_start, substr_end - substr_start + 1);
	return (ret);
}
/*
int	main(void)
{
//char	*ret1 = ft_strtrim("12345", "123");
//char	*ret2 = ft_strtrim("12345", "4");
//char	*ret3 = ft_strtrim("12345", "5");
printf("%s\n", ft_strtrim("12345", "123"));
printf("%s\n", ft_strtrim("12345", "4"));
printf("%s\n", ft_strtrim("12345", "7"));
printf("%s\n", ft_strtrim("12345", "5"));
}*/
