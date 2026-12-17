/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   re_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a1-6 <a1-6@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 19:19:44 by username          #+#    #+#             */
/*   Updated: 2026/12/17 19:19:59 by a1-6             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	re_rotate(t_list **stack)
{
	t_list	*tem;
	t_list	*head;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	tem = *stack;
	while ((tem->next)->next != NULL)
		tem = tem->next;
	head = tem->next;
	tem->next = NULL;
	head->next = *stack;
	*stack = head;
}

void	rra(t_list **a)
{
	if (!a || !*a)
		return ;
	re_rotate(a);
	write(1, "rra\n", 4);
}

void	rrb(t_list **b)
{
	if (!b || !*b)
		return ;
	re_rotate(b);
	write(1, "rrb\n", 4);
}

void	rrr(t_list **a, t_list **b)
{
	re_rotate(a);
	re_rotate(b);
	write(1, "rrr\n", 4);
}
