/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memchr.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/10 08:50:46 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

//searches `n` chars of `s` and returns ptr to first occurance of `c`

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	ch;
	unsigned char	*str;
	size_t			i;

	ch = (unsigned char) c;
	str = (unsigned char *) s;
	i = 0;
	while (i < n)
	{
		if (str[i] == ch)
			return (str + i);
		i++;
	}
	return (NULL);
}
/*
int	main(void)
{
printf("abcdef d memchr %s\n", (char *) memchr("abcdef", 'd', 12));
printf("abcdef g memchr %s\n", (char *) memchr("abcdef", 'g', 12));
printf("abcdefd g memchr %s\n", (char *) memchr("abcdefd", 'd', 12));
printf("abcdef d memchr %s\n", (char *) memchr("abcdefd", 'd', 3));
printf("abcdef d ft_memchr %s\n", (char *) ft_memchr("abcdef", 'd', 12));
printf("abcdef g ft_memchr %s\n", (char *) ft_memchr("abcdef", 'g', 12));
printf("abcdefd g ft_memchr %s\n", (char *) ft_memchr("abcdefd", 'd', 12));
printf("abcdef d ft_memchr %s\n", (char *) ft_memchr("abcdefd", 'd', 3));
}
*/
