/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:06:25 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/14 16:44:43 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int      find_min(t_stack *a)
{
    t_node *current;
    int min_value;
    int min_pos;
    int pos;
    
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
        current= current->next;
        pos++;
    }
    return(min_pos);
}
static void     min_to_top(t_stack *a, int min_pos)
{
    int     move;

    if(min_pos <= a->size / 2)
    {
        while(min_pos > 0)
        {
            ra(a);
            min_pos--;
        }
    }
    else
    {
        move = a->size - min_pos;
        while(move > 0)
        {
            rra(a);
               move--;
        }
    }
}
/*--katchof dakchi li ba9i f a wch already sorted --*/
static  int    is_sorted(t_stack *a)
{
    t_node *current;
    
    current = a->top;
    while(current && current->next)
    {
        if(current->value > current->next->value)
            return 0;
        current = current->next;
    }
    return 1 ;
}
    
void    selection_sort(t_stack *a, t_stack *b)
{
    int min_pos;
    
    if(!a || !a->top || !b)
        return ;
        
    while(a->size > 2 && !is_sorted(a))
    {
        min_pos = find_min(a);
        min_to_top(a,min_pos);
        pb(a, b);
    }
    if(a->size == 2 && !is_sorted(a))
    {
        sa(a);
    }
    while(b->top)
    {
        pa(a,b);
    }
}
