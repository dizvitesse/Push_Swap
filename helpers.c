/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:06:22 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/25 15:12:01 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

int	find_min(t_stack *a)
{
	t_node	*current;
	int		min_value;
	int		min_pos;
	int		pos;

	current = a->top;
	min_value = current->value;
	min_pos = 0;
	pos = 0;
	while (current)
	{
		if (current->value < min_value)
		{
			min_value = current->value;
			min_pos = pos;
		}
		current = current->next;
		pos++;
	}
	return (min_pos);
}

int	is_sorted(t_stack *a)
{
	t_node	*current;

	current = a->top;
	while (current && current->next)
	{
		if (current->value > current->next->value)
			return (0);
		current = current->next;
	}
	return (1);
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
				return (1);
			tmp = tmp->next;
		}
		cur = cur->next;
	}
	return (0);
}
