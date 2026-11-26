/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memset.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/04 17:31:49 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// goes to memory location 'dest', copies in 'value' 'n' times
// basically overwrites the first n characters of the string 'dest'

void	*ft_memset(void *dest, int value, size_t n)
{
	unsigned char	*dest_pointer;

	dest_pointer = (unsigned char *) dest;
	while (n)
	{
		*dest_pointer = value;
		dest_pointer++;
		n--;
	}
	return (dest);
}
/*
int	main(void)
{
char	str[50];

strcpy(str, "Delete this but not this");
printf(str);
printf("\n");
memset(str, '#', 12);
printf(str);
printf("\n");
ft_memset(str, '*', 6);
printf(str);
}
*/
