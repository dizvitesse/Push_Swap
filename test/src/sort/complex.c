/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:06:14 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/25 10:38:25 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static int	get_bit(int index, int bit_pos)
{
	while (bit_pos > 0)
	{
		index = index / 2;
		bit_pos--;
	}
	return (index % 2);
}

static void	radix_pass(t_stack *a, t_stack *b, int bit_pos)
{
	int	bit;
	int	read;

	read = a->size;
	while (read > 0)
	{
		bit = get_bit(a->top->index, bit_pos);
		if (bit == 0)
			pb(a, b);
		else
			ra(a);
		read--;
	}
	while (b->top)
	{
		pa(a, b);
	}
}

void	complex(t_stack *a, t_stack *b)
{
	int	max_rank;
	int	bit_count;
	int	bit_pos;

	if (!a || !a->top || !b)
		return ;
	assign_ranks(a);
	max_rank = a->size - 1;
	bit_count = 0;
	while (max_rank > 0)
	{
		max_rank = max_rank / 2;
		bit_count++;
	}
	bit_pos = 0;
	while (bit_pos < bit_count)
	{
		radix_pass(a, b, bit_pos);
		bit_pos++;
	}
}
