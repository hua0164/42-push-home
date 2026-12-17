/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a1-6 <a1-6@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:02:01 by username          #+#    #+#             */
/*   Updated: 2026/12/17 21:18:36 by a1-6             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_smaller(t_list *a, int value)
{
	int	count;

	count = 0;
	while (a)
	{
		if (a->data < value)
			count++;
		a = a->next;
	}
	return (count);
}

static int	assign_ranks(t_list *a)
{
	int		size;
	t_list	*current;

	size = 0;
	current = a;
	while (current)
	{
		current->rank = count_smaller(a, current->data);
		size++;
		current = current->next;
	}
	return (size);
}

static int	get_chunk_size(size)
{
	int	i;

	i = 1;
	while ((long long) i * i < size) //在乘法之前进行类型转换
		i++;
	return (i);
}

static int	group(int rank, int chunk_size)
{
	return (rank / chunk_size);
}

static void	push_pair(t_list **a, t_list **b, t_chunk chunk)
{
	int	cur_group;

	cur_group = group((*a)->rank, chunk.size);
	if (cur_group == chunk.low)
	{
		pb(b, a);
		if ((*b)->next && group((*b)->next->rank, chunk.size) > chunk.low)
			rb(*b);
	}
	else if (cur_group == chunk.high)
	{
		pb(b, a);
	}
	else
		ra(a);
}

void	push_chunks(t_list **a, t_list **b, int size, int chunk_size)
{
	t_chunk	chunk;
	int		max_group;

	if (size <= 1)
		return ;
	chunk.size = chunk_size;
	max_group = (size - 1) / chunk_size;
	chunk.high = max_group / 2;
	chunk.low = chunk.high - 1;
	while (chunk.high < max_group)
	{
		push_pair(a, b, chunk);
		chunk.low--;
		chunk.high++;
	}
}

int	would_be_circular_after_sa(const t_list *a)
{
	//97 → 96 → 54 → 83 → 84
	const t_list	*cur;
	int				first;
	int				prev;
	int				drops;

	if (!a || !a->next)
		return (0);
	first = a->next->rank;
	//96
	prev = a->rank;
	//97
	drops = 0;
	if (first > prev)
		drops++;
	cur = a->next->next;
	//54
	while (cur)
	{
		if (prev > cur->rank)
			drops++;
		prev = cur->rank;
		//54
		cur = cur->next;
	}
	if (prev > first)
		drops++;
	return (drops == 1);
}

int	is_circular_sorted(t_list *a, int max_rank)
{
	//	96 97 54 83 84
	t_list	*cur;
	t_list	*next;

	cur = a;
	while (cur)
	{
		next = cur->next;
		if (!next)
			next = a;
		if (cur->rank > next->rank
				&& cur->rank != max_rank)
		return (0);
		cur = cur->next;
	}
	return (1);
}

void	sort_last_group(t_list **a, int size)
{
	int	max_rank;

	max_rank = size - 1;
	//circle bubble sort
	while (!is_circular_sorted(*a, max_rank))
	{
		if (would_be_circular_after_sa(*a))
			sa(a);
		else if ((*a)->rank > (*a)->next->rank
				&& (*a)->rank != max_rank)
		sa(a);
		else
			ra(a);
	}
	while (!is_sorted(*a)) //	96 97 54 83 84
		sa(a);
}

void	push_back_to_a(t_list **a, t_list **b)
{
}

void	chunk_sort(t_list **a, t_list **b)
{
	int	size;

	//how many numbers
	int	chunk_size;

	//how many groups
	if (is_sorted(*a)) //change function name
		return ;
	size = assign_ranks(*a);
	chunk_size = get_chunk_size(size);
	push_chunks(a, b, size, chunk_size);
	sort_last_group(a);
	push_back_to_a(a, b);
}
