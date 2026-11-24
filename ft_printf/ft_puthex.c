/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_puthex.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/23 22:45:14 by username         #+#    #+#              */
/*   Updated: 2026/11/23 23:32:14 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(char c, unsigned long long n)
{
	char	*hex_lower;
	char	*hex_upper;
	int		count;

	count = 0;
	hex_lower = "0123456789abcdef";
	hex_upper = "0123456789ABCDEF";
	if (n > 15)
	{
		count += ft_puthex(c, n / 16);
	}
	if (c == 'x')
		count += ft_putchar(hex_lower[n % 16]);
	else
		count += ft_putchar(hex_upper[n % 16]);
	return (count);
}
