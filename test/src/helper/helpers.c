/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:06:22 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/25 11:40:51 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"
void	assign_ranks(t_stack *a)
{
	t_node	*current;
	t_node	*scan;

	current = a->top;
	while (current)
	{
		current->index = 0;
		scan = a->top;
		while (scan)
		{
			if (scan->value < current->value)
				current->index++;
			scan = scan->next;
		}
		current = current->next;
	}
}

int	has_dup(t_stack *a)
{
	t_node	*cur;
	t_node	*tmp;

	cur = a->top;
	while (cur)
	{
		tmp = cur->next;
		while (tmp)
		{
			if (cur->value == tmp->value)
				return (0);
			tmp = tmp->next;
		}
		cur = cur->next;
	}
	return (1);
}
