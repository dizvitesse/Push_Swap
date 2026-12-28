/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:06:01 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/28 14:56:48 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	swap_stack(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (!stack || !stack->top || !stack->top->next)
		return (0);
	first = stack->top;
	second = first->next;
	first->next = second->next;
	second->next = first;
	stack->top = second;
	return (1);
}

void	sa(t_stack *a)
{
	if (swap_stack(a) == 1)
	{
		write(1, "sa\n", 3);
		a->count[SA]++;
	}
}

void	sb(t_stack *b)
{
	if (swap_stack(b) == 1)
	{
		write(1, "sb\n", 3);
		b->count[SB]++;
	}
}

void	ss(t_stack *a, t_stack *b)
{
	if (swap_stack(a) && swap_stack(b))
	{
		write(1, "ss\n", 3);
		a->count[SS]++;
		b->count[SS]++;
	}
}
