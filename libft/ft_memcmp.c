/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memcmp.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/10 08:51:52 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// compares the first `n` characters at 2 locations in memory
// returns s1-s2 at the point of mismatch (or 0 if match)

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*s1_ptr;
	unsigned char	*s2_ptr;

	s1_ptr = (unsigned char *) s1;
	s2_ptr = (unsigned char *) s2;
	i = 0;
	while (i < n)
	{
		if (s1_ptr[i] != s2_ptr[i])
			return (s1_ptr[i] - s2_ptr[i]);
		i++;
	}
	return (0);
}
/*
int	main(void)
{
char	*str1 = "abcdef";
char	*str2 = "abcde1";
char	*str3 = "abcdef";

printf("memcmp of %s and %s for %i values is %i\n",
str1, str2, 5, memcmp(str1, str2, 5));
printf("memcmp of %s and %s for %i values is %i\n",
str1, str2, 10, memcmp(str1, str2, 10));
printf("memcmp of %s and %s for %i values is %i\n",
str2, str1, 10, memcmp(str2, str1, 10));
printf("memcmp of %s and %s for %i values is %i\n",
str1, str3, 10, memcmp(str1, str3, 10));
printf("ft_memcmp of %s and %s for %i values is %i\n",
str1, str2, 5, ft_memcmp(str1, str2, 5));
printf("ft_memcmp of %s and %s for %i values is %i\n",
str1, str2, 10, ft_memcmp(str1, str2, 10));
printf("ft_memcmp of %s and %s for %i values is %i\n",
str2, str1, 10, ft_memcmp(str2, str1, 10));
printf("ft_memcmp of %s and %s for %i values is %i\n",
str1, str3, 10, ft_memcmp(str1, str3, 10));
}
*/
