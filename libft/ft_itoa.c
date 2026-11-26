/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_itoa.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/09 12:56:53 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

//takes an int and converts to an array

static int	ft_len_array(int n)
{
	int	len;

	len = 0;
	if (n < 0)
	{
		len++;
		n = n * -1;
	}
	while (n)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	int		size;
	char	*ret;

	size = 1;
	if (n != 0)
		size = ft_len_array(n);
	ret = (char *) malloc(sizeof(char) * (size + 1));
	if (!ret)
		return (0);
	ret[size] = 0;
	if (n == 0)
		ret[0] = '0';
	if (n < 0)
		ret[0] = '-';
	while (n)
	{
		size--;
		if (n > 0)
			ret[size] = (n % 10) + '0';
		else
			ret[size] = (n % 10 * -1) + '0';
		n /= 10;
	}
	return (ret);
}
/*
int	main(void)
{
printf("%i is = %s\n", -12345, ft_itoa(-12345));
printf("%i is = %s\n", 12345, ft_itoa(12345));
printf("%i is = %s\n", 0, ft_itoa(0));
}
*/
