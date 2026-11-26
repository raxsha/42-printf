/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_atoi.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/10 08:52:48 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// parses a string into an int
// ignores leading whitespace and leading `+` (reads leading `-`)
// stops at first non-digit

static int	ft_isspace(int c)
{
	return (c == ' ' || (c <= 13 && c >= 9));
}

int	ft_atoi(const char *str)
{
	int		i;
	int		neg;
	long	result;

	i = 0;
	neg = 1;
	result = 0;
	while (str[i] && ft_isspace(str[i]))
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			neg = -neg;
		i++;
	}
	while (str[i] && ft_isdigit(str[i]))
	{
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (neg * result);
}
/*
int	main(void)
{
//gcc ft_atoi.c ft_isdigit.c
printf("%s is = %i\n", "12345", atoi("12345"));
printf("ft %s is = %i\n", "12345", ft_atoi("12345"));
printf("%s is = %i\n", "  \n  -12345", atoi("  \n  -12345"));
printf("ft %s is = %i\n", "  \n  -12345", ft_atoi("  \n  -12345"));
printf("%s is = %i\n", "  a  -12345", atoi("  a  -12345"));
printf("ft %s is = %i\n", "  a  -12345", ft_atoi("  a  -12345"));
printf("%s is = %i\n", "    -12345a3", atoi("    -12345a3"));
printf("ft %s is = %i\n", "    -12345a3", ft_atoi("    -12345a3"));
printf("%s is = %i\n", "  +12345", atoi("  +12345"));
printf("ft %s is = %i\n", "  +12345", ft_atoi("  +12345"));
}
*/
