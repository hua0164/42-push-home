/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a1-6 <a1-6@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 19:12:20 by username          #+#    #+#             */
/*   Updated: 2026/12/17 19:12:20 by a1-6             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_list **stack_a, t_list **stack_b)
{
	t_list	*new_b;

	if (!(*stack_b) || !stack_b || !stack_a) //!stackz_b
		return ;
	new_b = (*stack_b)->next;
	//Save the address of the second node in B
	(*stack_b)->next = *stack_a;
	//link the first node of b to the head of a
	*stack_a = *stack_b;
	//update the head pointer of a
	*stack_b = new_b;
	//update the head pointer ofb
}

void	pb(t_list **b, t_list **a)
{
	if (!a || !b || !*a)
		return ;
	push(b, a);
	write(1, "pb\n", 3);
}

void	pa(t_list **a, t_list **b)
{
	if (!a || !b || !*b)
		return ;
	push(a, b);
	write(1, "pa\n", 3);
}
