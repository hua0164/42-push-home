/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putnbr.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/23 22:45:15 by username         #+#    #+#              */
/*   Updated: 2026/11/23 22:45:15 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int nb)
{
	int		count;
	long	n;

	count = 0;
	n = nb;
	if (nb < 0)
	{
		count += ft_putchar('-');
		n = -n;
	}
	if (n > 9)
	{
		count += ft_putnbr(n / 10);
	}
	count += ft_putchar(n % 10 + '0');
	return (count);
}

int	ft_unsint(unsigned int n)
{
	int	count;

	count = 0;
	if (n > 9)
	{
		count += ft_unsint(n / 10);
	}
	count += ft_putchar(n % 10 + '0');
	return (count);
}
