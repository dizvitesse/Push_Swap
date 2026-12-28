/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:05:58 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/28 14:53:36 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate_stack(t_stack *s)
{
	t_node	*last_node;
	t_node	*node;

	if (s->size == 0)
		return (0);
	node = s->top;
	last_node = find_last_node(s->top);
	s->top = node->next;
	last_node->next = node;
	node->next = NULL;
	return (1);
}

void	ra(t_stack *a)
{
	if (rotate_stack(a) == 1)
	{
		write(1, "ra\n", 3);
		a->count[RA]++;
	}
}

void	rb(t_stack *b)
{
	if (rotate_stack(b) == 1)
	{
		write(1, "rb\n", 3);
		b->count[RB]++;
	}
}

void	rr(t_stack *a, t_stack *b)
{
	if (rotate_stack(a) == 1 && rotate_stack(b) == 1)
	{
		write(1, "rr\n", 3);
		a->count[RR]++;
		b->count[RR]++;
	}
}
