/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strchr.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/10 11:14:32 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// returns the FIRST occurence of a char in a str (returns rest of string)
// string terminator `\0` char is included as a possible input `c`

char	*ft_strchr(const char *str, int c)
{
	int	i;

	i = 0;
	if (!ft_isascii(c))
		return ((char *) str);
	while (str[i] && str[i] != c)
		i++;
	if (c == str[i] || c == '\0')
		return ((char *) str + i);
	return (NULL);
}
/*
int	main(void)
{
printf("MY LIBFT OUTPUTS\n");
printf("abcd - r = %s\n", ft_strchr("abcd", 'r'));
printf("abcdabcd - b = %s\n", ft_strchr("abcdabcd", 'b'));
printf("'' - r = %s\n", ft_strchr("", 'r'));
printf("abcd - 0 = %s\n", ft_strchr("abcd", '\0'));
printf("\nREAL LIBC\n");
//printf("abcd - r = %s\n", strchr("abcd", 'r')); //NULL
printf("abcdabcd - b = %s\n", strchr("abcdabcd", 'b'));
//printf("'' - r = %s\n", strchr("", 'r')); //NULL
printf("abcd - 0 = %s\n", strchr("abcd", '\0'));
}
*/
