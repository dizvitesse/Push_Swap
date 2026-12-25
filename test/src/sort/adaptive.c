/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 13:37:55 by yait-elm          #+#    #+#             */
/*   Updated: 2026/12/25 11:19:13 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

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
			sort_radix(a, b);
	}
}
