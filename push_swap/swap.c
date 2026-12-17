/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a1-6 <a1-6@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 19:08:29 by username          #+#    #+#             */
/*   Updated: 2026/12/17 19:09:03 by a1-6             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_list **stack)
{
	t_list	*second;
	int		first_data;

	if (!stack || !(*stack) || !((*stack)->next))
		return ;
	first_data = (*stack)->data;
	//store the current
	second = (*stack)->next;
	//store the next
	(*stack)->data = second->data;
	//current to next
	second->data = first_data;
	//next to current
}

void	sa(t_list **a)
{
	if (!a || !*a)
		return ;
	swap(a);
	write(1, "sa\n", 3);
}

void	sb(t_list **b)
{
	if (!b || !*b)
		return ;
	swap(b);
	write(1, "sb\n", 3);
}

void	ss(t_list **a, t_list **b)
{
	if (!a || !*a || !b || !*b)
		return ;
	swap(a);
	swap(b);
	write(1, "ss\n", 3);
}
