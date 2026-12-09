/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:05:52 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/09 17:18:24 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    reverse_rotate_stack(t_stack *stack)
{
    t_node *first;
    t_node *last;
    t_node *prev;

    if (!stack || !stack->top || !stack->top->next)
        return;
    first = stack->top;
    last = stack->top;
    while (last->next)
    {
        prev = last;
        last = last->next;
    }
    prev->next = NULL;
    last->next = first;
    stack->top = last;
}
void    rra(t_stack *a)
{
    reverse_rotate_stack(a);
}
void    rrb(t_stack *b)
{
    reverse_rotate_stack(b);
}
void    rrr(t_stack *a, t_stack *b)
{
    reverse_rotate_stack(a);
    reverse_rotate_stack(b);
}