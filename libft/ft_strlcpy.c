/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strlcpy.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/04 19:14:34 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// copies string from src to dest, including \0

size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize)
{
	size_t	n;
	size_t	src_len;

	src_len = ft_strlen(src);
	if (dstsize)
	{
		if (src_len < dstsize - 1)
			n = src_len;
		else
			n = dstsize - 1;
		ft_memcpy(dst, src, n);
		dst[n] = '\0';
	}
	return (src_len);
}
/*
int	main(void)
{
//gcc -Werror -Wall -Wextra ft_strlcpy.c ft_strlen.c ft_memcpy.c
char	str1[] = "string1string1";
char	str2[100] = "";
char	str3[100] = "";
char	str4[100] = "";
char	str5[100] = "";

printf("str2 before strlcpy: %s\n", str2);
printf("str3 before strlcpy: %s\n", str3);
strlcpy(str2, str1, 10);
strlcpy(str3, str1, 100);
printf("str2 after strlcpy: %s\n", str2);
printf("str3 after strlcpy: %s\n", str3);
printf("str4 before ft_strlcpy: %s\n", str4);
printf("str5 before ft_strlcpy: %s\n", str5);
ft_strlcpy(str4, str1, 10);
ft_strlcpy(str5, str1, 100);
printf("str4 after strlcpy: %s\n", str4);
printf("str5 after strlcpy: %s\n", str5);
}
*/
