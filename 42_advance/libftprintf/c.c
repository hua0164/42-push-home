/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   c.c                                               :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/17 11:38:54 by username         #+#    #+#              */
/*   Updated: 2026/11/17 14:07:07 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <stdarg.h>
#include <stdint.h>

int	print(char a, va_list *args)
{
	char			c;
	char			*s;
	void			*ptr;
	uintptr_t		address;
	unsigned int	nb;
	int				n1;
	unsigned int	n2;

	if (a == 'c')
	{
		c = va_arg(*args, int);
		//When a char is passed through ...,
		//C automatically promotes it to an int.
		return (ft_print_char(c));
	}
	else if (a == 's')
	{
		s = va_arg(*args, char *);
		return (ft_print_string(s));
	}
	else if (a == 'p')
	{
		ptr = va_arg(*args, void *);
		address = (uintptr_t) ptr;
		//uintptr_t is an unsigned integer type that can
		//store a memory address represented by a pointer.
		return (ft_print_hex(address));
	}
	else if (a == 'd' || a == 'i')
	{
		n1 = va_arg(*args, int);
		return (ft_print_int(n1));
	}
	else if (a == 'u')
	{
		n2 = va_arg(*args, unsigned int);
		return (ft_print_unint(n2));
	}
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
