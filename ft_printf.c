/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/18 17:20:43 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_conversion(const char c, va_list vargs)
{
	if (c == 'c')
		return (ft_putchar(va_arg(vargs, int)));
	else if (c == '%')
		return (ft_putchar('%'));
	else if (c == 's')
		return (ft_putstr(va_arg(vargs, char *)));
	else if ((c == 'i') || (c == 'd'))
		return (ft_putnbr(va_arg(vargs, int)));
	else if (c == 'u')
		return (ft_put_unsigned(va_arg(vargs, unsigned int)));
	else if (c == 'x')
		return (ft_put_hex(va_arg(vargs, unsigned int), 0));
	else if (c == 'X')
		return (ft_put_hex(va_arg(vargs, unsigned int), 1));
	else if (c == 'p')
		return (ft_putptr(va_arg(vargs, void *)));
	return (-1);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		output_len;
	int		add_letters;

	if (!str)
		return (0);
	va_start(args, str);
	output_len = 0;
	while (*str)
	{
		if (*str == '%')
		{
			add_letters = ft_conversion(*(++str), args);
			output_len += add_letters;
		}
		else
		{
			write(1, str, 1);
			output_len++;
		}
		str++;
	}
	va_end(args);
	return (output_len);
}
/*
int	main(void)
{
int	x;

x = 42;
//gcc ft_printf.c ft_print_csid.c ft_print_uxp.c libft/ft_putchar_fd.c
// libft/ft_putstr_fd.c libft/ft_strlen.c libft/ft_putnbr_fd.c libft/ft_itoa.c
printf("char: %c\n", '1');
ft_printf("char: %c\n", '1');
printf("%%\n");
ft_printf("%%\n");
printf("str: %s\n", "abc");
ft_printf("str: %s\n", "abc");
printf("i: %i\n", 123);
ft_printf("i: %i\n", 123);
printf("d: %d\n", 321);
ft_printf("d: %d\n", 321);
printf("u: 42 is %u\n", 42);
printf("u: 4294967295U is %u\n", 4294967295U);
printf("u: -1 is %u\n", -1);
ft_printf("u: 42 is %u\n", 42);
ft_printf("u: 4294967295U is %u\n", 4294967295U);
ft_printf("u: -1 is %u\n", -1);
printf("x: 516232 is %x\n", 516232);
printf("X: 516232 is %X\n", 516232);
ft_printf("x: 516232 is %x\n", 516232);
ft_printf("X: 516232 is %X\n", 516232);
printf("p: %p\n", &x);
printf("p: %p\n", NULL);
ft_printf("p: %p\n", &x);
ft_printf("p: %p\n", NULL);
}
*/
