/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strrchr.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/07 12:01:03 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// returns the LAST occurence of a char in a str (returns rest of string)
// string terminator \0 char is included

char	*ft_strrchr(const char *str, int c)
{
	int	i;

	i = (int) ft_strlen((char *) str);
	while (i >= 0)
	{
		if (str[i] == (char) c)
			return ((char *) str + i);
		i--;
	}
	return (NULL);
}
/*
int	main(void)
{
// gcc -Werror -Wall -Wextra ft_strlen.c ft_strrchr.c
printf("MY LIBFT OUTPUTS\n");
printf("abcd - r = %s\n", ft_strrchr("abcd", 'r'));
printf("abcdabcd - b = %s\n", ft_strrchr("abcdabcd", 'b'));
printf("'' - r = %s\n", ft_strrchr("", 'r'));
printf("abcd - 0 = %s\n", ft_strrchr("abcd", '\0'));
printf("\nREAL LIBC\n");
//printf("abcd - r = %s\n", strrchr("abcd", 'r')); //NULL
printf("abcdabcd - b = %s\n", strrchr("abcdabcd", 'b'));
//printf("'' - r = %s\n", strrchr("", 'r')); //NULL
printf("abcd - 0 = %s\n", strrchr("abcd", '\0'));
}
*/
