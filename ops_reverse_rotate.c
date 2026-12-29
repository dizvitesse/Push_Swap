/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_reverse_rotate.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:05:52 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/28 14:51:43 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*find_before_last(t_node *node)
{
	if (!node)
		return (NULL);
	while (node->next->next)
		node = node->next;
	return (node);
}

static int	reverse_rotate_stack(t_stack *s)
{
	t_node	*node;
	t_node	*last;
	t_node	*prev;

	if (!s || !s->top || !s->top->next)
		return (0);
	node = s->top;
	last = find_last_node(s->top);
	prev = find_before_last(s->top);
	last->next = node;
	s->top = last;
	prev->next = NULL;
	return (1);
}

void	rra(t_stack *a)
{
	if (reverse_rotate_stack(a))
	{
		
		write(1, "rra\n", 4);
		a->count[RRA]++;
	}
}

void	rrb(t_stack *b)
{
	if (reverse_rotate_stack(b))
	{
		write(1, "rrb\n", 4);
		b->count[RRB]++;
	}
}

void	rrr(t_stack *a, t_stack *b)
{
	if (!a->top || !a->top->next || !b->top || !b->top->next)
		return ;
	reverse_rotate_stack(a);
	reverse_rotate_stack(b);
	write(1, "rrr\n", 4);
	a->count[RRR]++;
}
