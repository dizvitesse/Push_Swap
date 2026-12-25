/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:06:01 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/18 15:12:31 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static int	swap_stack(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (!stack || !stack->top || !stack->top->next)
		return (0);
	first = stack->top;
	second = first->next;
	first->next = second->next;
	second->next = first;
	stack->top = second;
	return (1);
}

void	sa(t_stack *a)
{
	if (swap_stack(a) == 1)
		ft_printf("sa\n");
}

void	sb(t_stack *b)
{
	if (swap_stack(b) == 1)
		ft_printf("sb\n");
}

void	ss(t_stack *a, t_stack *b)
{
	if (swap_stack(a) && swap_stack(b))
		ft_printf("ss\n");
}
