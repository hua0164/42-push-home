/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   c.c                                               :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/17 11:38:54 by username         #+#    #+#              */
/*   Updated: 2026/11/17 17:03:03 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	convert_char(char a, va_list *args)
{
	char	c;

	c = va_arg(*args, int);
	//When a char is passed through ...,
	//C automatically promotes it to an int.
	return (ft_print_char(c));
}

int	convert_str(char a, va_list *args)
{
	char	*s;

	s = va_arg(*args, char *);
	return (ft_print_string(s));
}

int	convert_hex(char a, va_list *args)
{
	void		*ptr;
	uintptr_t	address;

	ptr = va_arg(*args, void *);
	address = (uintptr_t) ptr;
	//uintptr_t is an unsigned integer type that can
	//store a memory address represented by a pointer.
	ft_print_str("0x");
	return (ft_print_hex(address) + 2);
}

int	convert_int(char a, va_list *args)
{
	int	i;

	i = va_arg(*args, int);
	return (ft_print_int(i));
}

int	print(char a, va_list *args)
{
	unsigned int	nb;
	unsigned int	n2;

	if (a == 'c')
		return (convert_char(a, &args));
	else if (a == 's')
		return (convert_str(a, &args));
	else if (a == 'p')
		return (convert_hex(a, &args));
	else if (a == 'd' || a == 'i')
		return (convert_int(a, &args));
	else if (a == 'u')
		return (convert_int(a, &args));
	else if (a == 'x' || a == 'X')
	{
		nb = va_arg(*args, unsigned int);
		return (ft_print_tohex(nb));
	}
	return (0);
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
		if (s[i] != '%')
		{
			ft_print_char(s[i]);
			count++;
		}
		else
		{
			i++;
			if (!s[i])
				break ;
			if (s[i] == '%')
			{
				ft_print_char(s[i]);
				count++;
			}
			else
				count += print(s[i], &args);
		}
		i++;
	}
	va_end(args);
	return (count);
}
