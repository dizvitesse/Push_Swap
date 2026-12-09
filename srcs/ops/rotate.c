/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:05:58 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/09 16:51:53 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
void    rotate_stack(t_stack *stack)
{
    t_node *first;
    t_node *last;
    if(!stack || !stack->top || !stack->top->next)
        return;
    first = stack->top;
    stack->top = first->next;
    last = stack->top;
    while(last->next)
        last = last->next;   
    first->next = NULL;
    last->next = first;
    
}
void    ra(t_stack *a)
{
    rotate_stack(a);
}
void    rb(t_stack *b)
{
    rotate_stack(b);
}
void    rr(t_stack *a, t_stack *b)
{
    rotate_stack(a);
    rotate_stack(b);
}