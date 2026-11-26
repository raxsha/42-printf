/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strlcat.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/10 11:36:36 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// adds string src to end of dst (for a max of `dstsize` chars), including `\0`

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	j;
	size_t	dest_length;
	size_t	source_length;

	if (dstsize == 0)
		return (ft_strlen(src));
	j = 0;
	dest_length = ft_strlen(dst);
	source_length = ft_strlen(src);
	if (dstsize <= dest_length)
		return (source_length + dstsize);
	while (src[j] && dstsize - 1 > dest_length + j)
	{
		dst[dest_length + j] = src[j];
		j++;
	}
	dst[dest_length + j] = '\0';
	return (dest_length + source_length);
}
/*
int	main(void)
{
//gcc -Werror -Wall -Wextra ft_strlcat.c ft_strlen.c
//			ft_strlcpy.c ft_memcpy.c
char	str1[100] = " + srce_string";
char	str2[100] = "dest_string";
char	str3[100] = "dest_string";
char	str4[100] = "dest_string";
char	str5[100] = "dest_string";

printf("str2 before strlcat: %s\n", str2);
printf("%i\n", strlcat(str2, str1, 100));
printf("str2 after strlcat: %s\n", str2);
printf("str3 before strlcat: %s\n", str3);
printf("%i\n", strlcat(strlcat(str3, str1, 20));
printf("str3 after strlcat: %s\n\n", str3);
printf("str4 before ft_strlcat: %s\n", str4);
printf("%i\n", strlcat(ft_strlcat(str4, str1, 100));
printf("str4 after ft_strlcat: %s\n", str4);
printf("str5 before ft_strlcat: %s\n", str5);
printf("%i\n", strlcat(ft_strlcat(str5, str1, 20));
printf("str5 after ft_strlcat: %s\n", str5);
}
*/
