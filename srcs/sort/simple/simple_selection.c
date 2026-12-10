/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_selection.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:49:18 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/10 16:50:24 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
static int  find_min(t_stack *a)
{
    t_node  *current;
    int     min_value;
    int     min_pos;
    int     pos;
    
    current = a->top;
    min_value = current->value;
    min_pos = 0;
    pos = 0;
    while (current)
    {
        if(current->value < min_value)
        {
            min_value = current->value;
            min_pos = pos;
        }        
        current = current->next;
        pos++;   
    }
    return(min_pos);
}
void    sort_selection(t_stack *a, t_stack *b)
{
    int min_pos;
    
    if (!a || !b || !a->top)
        return;
    while(a->top)
    {
        min_pos = find_min(a);
        while(min_pos > 0)
        {
            ra(a);
            min_pos--;
        }
        pb(a, b);
    }
    while(b->top)
        pa(a, b);
}