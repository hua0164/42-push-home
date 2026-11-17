/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_print_hex.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/17 16:37:48 by username         #+#    #+#              */
/*   Updated: 2026/11/17 17:03:04 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_print.h"

int	ft_print_hex(unsigned int n)
{
	char	*index;
	char	*c;

	index = "0123456789abcdef";
	if (n > 15)
	{
		ft_print_hex(n / 16);
	}
	c = n % 16 + '0';
	ft_print_char(c);
}
