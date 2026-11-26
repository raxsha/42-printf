/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_substr.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/12 13:29:16 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// returns substring within `s` starting at index `start`
// for `len` number of chars
// copies it to a malloced new str and returns

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*ret;

	if (!s)
		return (NULL);
	if (start >= ft_strlen(s))
		return (ft_strdup(""));
	if (len > ft_strlen(s + start))
		len = ft_strlen(s + start);
	ret = (char *) malloc(sizeof(char) * (len + 1));
	if (!ret)
		return (NULL);
	ft_strlcpy(ret, s + start, len + 1);
	return (ret);
}
/*
int	main(void)
{
//gcc -Werror -Wall -Wextra ft_substr.c ft_strlen.c
printf("substr of 'test string' from index 6 of len 3 is %s\n",
ft_substr("test string", 6, 3));
printf("substr of 'test string' from index 20 of len 3 is %s\n",
ft_substr("test string", 20, 3));
printf("substr of 'test string' from index 6 of len 30 is %s\n",
ft_substr("test string", 6, 30));
}
*/
