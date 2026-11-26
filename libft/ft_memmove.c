/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memmove.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/10 08:43:53 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// Copy a specified number of bytes from one memory location to another
// The two memory locations may overlap
// Make sure src is copied correctly before it's overwritten
// Solution: if dest is stored before src, copy back to front

void	*ft_memmove(void *dst, const void *src, size_t n)
{
	unsigned char	*d_ptr;
	unsigned char	*s_ptr;
	size_t			i;

	d_ptr = (unsigned char *) dst;
	s_ptr = (unsigned char *) src;
	i = 0;
	if (d_ptr < s_ptr)
	{
		while (i < n)
		{
			d_ptr[i] = s_ptr[i];
			i++;
		}
	}
	else
	{
		while (n)
		{
			n--;
			d_ptr[n] = s_ptr[n];
		}
	}
	return (dst);
}
/*
int	main(void)
{
char	str1[] = "string1string1";
char	str2[100] = "";
char	str3[100] = "";
char	str4[100] = "";
char	str5[100] = "";
char	str6[] = "string6string6";

printf("str2 before memmove: %s\n", str2);
printf("str4 before memmove: %s\n", str4);
memmove(str2, str1, 10);
memmove(str4, str6, 10);
printf("str2 after memmove: %s\n", str2);
printf("str4 after memmove: %s\n", str4);
printf("str3 before ft_memmove: %s\n", str3);
printf("str5 before memmove: %s\n", str5);
ft_memmove(str3, str1, 10);
ft_memmove(str5, str6, 10);
printf("str3 after ft_memmove: %s\n", str3);
printf("str5 after ft_memmove: %s\n", str5);
}
*/
