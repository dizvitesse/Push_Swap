/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:05:49 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/25 10:50:28 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static int	push_stack(t_stack *from, t_stack *to)
{
	t_node	*node;

	if (!from || !to || from->size == 0)
		return (0);
	node = from->top;
	from->top = node->next;
	node->next = to->top;
	to->top = node;
	from->size--;
	to->size++;
	return (1);
}

void	pa(t_stack *a, t_stack *b)
{
	if (push_stack(b, a) == 1)
		ft_printf("pa\n");
}

void	pb(t_stack *a, t_stack *b)
{
	if (push_stack(a, b) == 1)
		ft_printf("pb\n");
}
