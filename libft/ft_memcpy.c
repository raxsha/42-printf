/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memcpy.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/04 18:11:37 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// copy a specified number of bytes from one memory location to another

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	unsigned char	*d_ptr;

	d_ptr = (unsigned char *) dst;
	while (n)
	{
		*d_ptr = *(unsigned char *) src;
		d_ptr++;
		src++;
		n--;
	}
	return (dst);
}
/*
int	main(void)
{
char	str1[] = "string1string1";
char	str2[100] = "";
char	str3[100] = "";

printf("str2 before memcpy: %s\n", str2);
memcpy(str2, str1, 10);
printf("str2 after memcpy: %s\n", str2);
printf("str3 before ft_memcpy: %s\n", str3);
ft_memcpy(str3, str1, 10);
printf("str3 after ft_memcpy: %s\n", str3);
}
*/
