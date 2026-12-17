/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a1-6 <a1-6@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 19:16:57 by username          #+#    #+#             */
/*   Updated: 2026/12/17 19:16:57 by a1-6             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_list **stack)
{
	t_list	*tem;
	t_list	*head;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	tem = *stack;
	//save the head
	head = (*stack)->next;
	//save the second
	while (tem->next != NULL)
		tem = tem->next;
	//get the last second node
	tem->next = *stack;
	//update the tail to the head
	(*stack)->next = NULL;
	*stack = head;
	//update the head
}

void	ra(t_list **a)
{
	if (!a || !*a)
		return ;
	rotate(a);
	write(1, "ra\n", 3);
}

void	rb(t_list **b)
{
	if (!b || !*b)
		return ;
	rotate(b);
	write(1, "rb\n", 3);
}

void	rr(t_list **a, t_list **b)
{
	if (!a || !*a || !b || !*b)
		return ;
	rotate(a);
	rotate(b);
	write(1, "rr\n", 3);
}
