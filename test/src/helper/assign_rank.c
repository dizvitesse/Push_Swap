/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   assign_rank.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:06:22 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/25 10:57:14 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

/*--kandiro initialise index dial asghar value 3adna --*/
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
