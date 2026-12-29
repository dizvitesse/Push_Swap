/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:49:18 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/29 12:12:38 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	simple(t_stack *a, t_stack *b)
{
	int	min_pos;

	if (!a || !a->top || !b)
		return ;
	while (a->size > 2)
	{
		min_pos = find_min(a);
	 	while (min_pos > 0)
		{
			ra(a);
			min_pos--;
		}
		pb(a, b);
	}
	if (a->size == 2 && !is_sorted(a))
	{
		sa(a);
	}
	while (b->top)
	{
		pa(a, b);
	}
}
