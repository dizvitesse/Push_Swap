/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 13:37:55 by yait-elm          #+#    #+#             */
/*   Updated: 2026/12/29 12:09:40 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_strategy(t_stack *a, t_stack *b, float disorder)
{
	if (a->size <= 5)
		tiny(a, b);
	else
	{
		if (disorder < 0.2)
			simple(a, b);
		else if (disorder >= 0.2 && disorder < 0.5)
			medium(a, b);
		else
			complex(a, b);
	}
}
