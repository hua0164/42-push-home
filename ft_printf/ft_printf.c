/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/23 22:44:56 by username         #+#    #+#              */
/*   Updated: 2026/11/23 23:24:31 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(va_list *args)
{
	void	*ptr;
	int		count;

	count = 0;
	ptr = va_arg(*args, void *);
	if (!ptr)
	{
		count += ft_putstr("(nil)");
	}
	else
	{
		count += ft_putstr("0x");
		count += ft_puthex('x', (unsigned long long) ptr);
	}
	return (count);
}

int	ft_print(char a, va_list *args)
{
	int	count;

	count = 0;
	if (a == 'c')
		count = ft_putchar(va_arg(*args, int));
	else if (a == 's')
		count = ft_putstr(va_arg(*args, char *));
	else if (a == 'd' || a == 'i')
		count = ft_putnbr(va_arg(*args, int));
	else if (a == 'u')
		count = ft_unsint(va_arg(*args, unsigned int));
	else if (a == 'x' || a == 'X')
		count = ft_puthex(a, va_arg(*args, unsigned int));
	else if (a == 'p')
		count = ft_putptr(args);
	else if (a == '%')
		count = ft_putchar('%');
	else
		return (0);
	return (count);
}

int	ft_printf(const char *s, ...)
{
	va_list	args;
	int		i;
	int		count;

	i = 0;
	count = 0;
	va_start(args, s);
	while (s[i])
	{
		if (s[i] == '%' && s[i + 1])
		{
			count += ft_print(s[i + 1], &args);
			i++;
		}
		else if (s[i] != '%')
			count += ft_putchar(s[i]);
		i++;
	}
	va_end(args);
	return (count);
}

// #include <stdio.h>
// #include <limits.h>
// #include <stddef.h>
// #include <stdint.h>

// int	main(void)
// {
// 	char				*s = "China";
// 	char				c = 'F';
// 	int					d = -100;
// 	char				*ptr = s;
// 	int					i = INT_MAX;
// 	unsigned int		u = UINT_MAX;
// 	unsigned long long	x = ULLONG_MAX;
// 	unsigned long long	X = 123456789;

// 	ft_printf("char:%c\n", c);
// 	ft_printf("string:%s\n", s);
// 	printf("string:%s\n", s);
// 	ft_printf("pointer:%p\n", ptr);
// 	printf("pointer:%p\n", ptr);
// 	ft_printf("decimal number:%d\n", d);
// 	printf("decimal number:%d\n", d);
// 	ft_printf("integer:%i\n", i);
// 	printf("integer:%i\n", i);
// 	ft_printf("unsigned deci:%u\n", u);
// 	printf("unsigned deci:%u\n", u);
// 	ft_printf("hex lowercase:%x\n", x);
// 	printf("hex lowercase:%llx\n", x);
// 	ft_printf("hex uppercase:%X\n", X);
// 	printf("hex uppercase:%llx\n", X);
// 	ft_printf("no:%%\n");
// 	printf("no:%%\n");
// }
