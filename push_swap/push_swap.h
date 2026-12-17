/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a1-6 <a1-6@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:39:50 by username          #+#    #+#             */
/*   Updated: 2026/12/17 21:18:27 by a1-6             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <unistd.h>
# include <stdlib.h>

typedef struct s_list
{
	int				data;
	int				rank;
	struct s_list	*next;
}	t_list;

typedef struct s_chunk
{
	int	size;
	//每组容量
	int	low;
	int	high;
}	t_chunk;

void	swap(t_list *stack);
void	ss(t_list *stack_a, t_list *stack_b);
void	push(t_list **stack_a, t_list **stack_b);
void	rotate(t_list **stack);
void	rr(t_list **stack_a, t_list **stack_b);
void	re_rotate(t_list **stack);
void	rrr(t_list **stack_a, t_list **stack_b);

float	disorder(t_list *stack_a);

int		is_int(char *str);
int		is_overflow(char *str);
int		ft_atoi(char *str);
int		has_duplicate(t_list *list, int cur);
t_list	*free_stack(t_list **node);
t_list	*initialize_stacks(int size, char **av);

#endif
