/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:06:01 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/09 15:10:51 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_stack(t_stack *stack)
{
    t_node	*first;
    t_node	*second;
    if (!stack || !stack->top || !stack->top->next)
        return;
    first = stack->top;
    second = first->next;
    first->next = second->next;
    second->next = first;
    stack->top = second;
}
void	sa(t_stack *a)
{
	swap_stack(a);
}
void	sb(t_stack *b)
{
	swap_stack(b);
}
void	ss(t_stack *a, t_stack*b)
{
	swap_stack(a);
	swap_stack(b);
}