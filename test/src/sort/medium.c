/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:06:22 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/25 10:46:38 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static void	push_chunk(t_stack *a, t_stack *b, int low, int high)
{
	int	pushed;

	pushed = 0;
	while (a->top && pushed < high - low + 1)
	{
		if (a->top->index >= low && a->top->index <= high)
		{
			pb(a, b);
			pushed++;
		}
		else
			ra(a);
	}
}

static int	find_max(t_stack *b)
{
	t_node	*current;
	int		max_index;
	int		max_pos;
	int		pos;

	current = b->top;
	max_index = current->index;
	max_pos = 0;
	pos = 0;
	while (current)
	{
		if (current->index > max_index)
		{
			max_index = current->index;
			max_pos = pos;
		}
		current = current->next;
		pos++;
	}
	return (max_pos);
}

static void	return_chunks(t_stack *a, t_stack *b)
{
	int	max_pos;
	int	move;

	while (b->top)
	{
		max_pos = find_max(b);
		if (max_pos <= b->size / 2)
		{
			while (max_pos > 0)
			{
				rb(b);
				max_pos--;
			}
		}
		else
		{
			move = b->size - max_pos;
			while (move > 0)
			{
				rrb(b);
				move--;
			}
		}
		pa(a, b);
	}
}

void	medium(t_stack *a, t_stack *b)
{
	int	low;
	int	high;
	int	chunk_size;

	if (!a || !a->top || !b)
		return ;
	assign_ranks(a);
	chunk_size = 1;
	while ((long)chunk_size * chunk_size < a->size)
		chunk_size++;
	low = 0;
	while (a->top)
	{
		high = low + chunk_size - 1;
		push_chunk(a, b, low, high);
		low = high + 1;
	}
	return_chunks(a, b);
}
