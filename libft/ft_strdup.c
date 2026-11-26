/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strdup.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/09 13:12:20 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// duplicates given str in new location. returns new string

char	*ft_strdup(const char *src)
{
	int		i;
	size_t	len;
	char	*dest;

	i = 0;
	len = ft_strlen(src);
	dest = malloc(sizeof(char) * (len + 1));
	if (!src || !dest)
		return (NULL);
	while (src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
/*
int	main(void)
{
//gcc -Werror -Wall -Wextra ft_strdup.c ft_strlen.c
printf("%s\n", strdup("abcdef"));
printf("%s\n", strdup(""));
printf("%s\n", ft_strdup("abcdef"));
printf("%s\n", ft_strdup(""));
}
*/
