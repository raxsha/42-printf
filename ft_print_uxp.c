/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_print_others.c                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/18 15:24:56 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/18 16:48:22 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_unsigned(unsigned int n)
{
	int	count;

	count = 0;
	if (n >= 10)
		count += ft_put_unsigned(n / 10);
	count += ft_putchar((n % 10) + '0');
	return (count);
}

int	ft_put_hex(unsigned long n, int x_case)
{
	char	*hex;
	char	digits[16];
	int		count;
	int		i;

	if (x_case == 0)
		hex = "0123456789abcdef";
	else
		hex = "0123456789ABCDEF";
	if (n == 0)
		return (ft_putchar('0'));
	i = 0;
	while (n > 0)
	{
		digits[i] = hex[n % 16];
		n /= 16;
		i++;
	}
	count = 0;
	while (i > 0)
		count += ft_putchar(digits[--i]);
	return (count);
}

int	ft_putptr(void *ptr)
{
	int				count;
	unsigned long	addr;

	count = 0;
	if (ptr == NULL)
		return (ft_putstr("(nil)"));
	addr = (unsigned long) ptr;
	count += ft_putstr("0x");
	count += ft_put_hex(addr, 0);
	return (count);
}
