/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_disorder.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 09:59:12 by yait-elm          #+#    #+#             */
/*   Updated: 2026/12/25 15:13:45 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	compute_disorder(t_stack *a)
{
	int	mistakes;
	int	total_pairs;
	t_node	*first;
	t_node	*second;

	first = a->top;
	mistakes = 0;
	total_pairs = 0;
	while (first)
	{
		second = first->next;
		while (second)
		{
			total_pairs += 1;
			if (first->value > second->value)
				mistakes += 1;
			second = second->next;
		}
		first = first->next;
	}
	return ((float)mistakes / (float)total_pairs);
}
