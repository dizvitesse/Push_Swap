/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 09:59:12 by yait-elm          #+#    #+#             */
/*   Updated: 2026/12/25 10:49:20 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

double	compute_disorder(t_stack *a)
{
	double	mistakes;
	double	total_pairs;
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
	return (mistakes / total_pairs);
}
