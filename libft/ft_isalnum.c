/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_isalnum.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/04 16:52:15 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// if a given character is a letter or a number, returns 1

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return (1);
	return (0);
}
/*
int	main(void)
{
// gcc -Werror -Wall -Wextra ft_isalnum.c ft_isdigit.c ft_isalpha.c
printf("1 = %i\n", ft_isalnum('1'));
printf("a = %i\n", ft_isalnum('a'));
printf("B = %i\n", ft_isalnum('B'));
printf("* = %i\n", ft_isalnum('*'));
printf("' ' = %i\n", ft_isalnum(' '));
}
*/
