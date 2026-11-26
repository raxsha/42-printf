/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_print_csid.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/18 15:24:56 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/18 16:55:56 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	ft_putchar_fd(c, 1);
	return (1);
}

int	ft_putstr(char *str)
{
	if (!str)
		return (ft_putstr("(null)"));
	ft_putstr_fd(str, 1);
	return (ft_strlen(str));
}

int	ft_putnbr(int i)
{
	char	*num;
	int		len;

	num = ft_itoa(i);
	len = (int) ft_strlen(num);
	ft_putstr_fd(num, 1);
	free(num);
	return (len);
}
