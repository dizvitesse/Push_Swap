/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:05:58 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/17 16:41:05 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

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
		ft_printf("ra\n");
}

void	rb(t_stack *b)
{
	if (rotate_stack(b) == 1)
		ft_printf("rb\n");
}

void	rr(t_stack *a, t_stack *b)
{
	if (rotate_stack(a) == 1 && rotate_stack(b) == 1)
		ft_printf("rr\n");
}
