/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 13:37:55 by yait-elm          #+#    #+#             */
/*   Updated: 2026/12/25 15:13:54 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_strategy(t_stack *a, t_stack *b, double inversion)
{
	if (a->size <= 5)
		simple(a, b);
	else
	{
		if (inversion < 0.2)
			simple(a, b);
		else if (inversion >= 0.2 && inversion < 0.5)
			medium(a, b);
		else
			complex(a, b);
	}
}
