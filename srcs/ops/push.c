/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:05:49 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/09 16:26:14 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    push_stack(t_stack *from, t_stack *to)
{
    t_node *node;
    if (!from || !to || !from->top)
        return;
    node = from->top;
    from->top = node->next;
    node->next = to->top;
    to->top = node;
    from->size--;
    to->size++;
}
void    pb(t_stack *a, t_stack *b)
{
    push_stack(a, b);
}
void    pa(t_stack *a, t_stack *b)
{
    push_stack(b, a);
}
