/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:06:22 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/11 18:17:56 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
/*--hadi kat7sseb lina asghar ra9m , lakbar ra9m--*/
static  int     count_smaller(t_stack *a, int value )
{
    t_node *scan;
    int count;

    scan = a->top;
    count = 0;
    while(scan)
    {
        if(scan->value < value)
             count++;
        scan = scan->next;
    }
    return(count);
}
/*--kandiro initialise index dial asghar value 3adna --*/
static  void    assign_ranks(t_stack *a)
{
    t_node *current;
    current = a->top;
    while(current)
    {
        current->index = count_smaller(a, current->value);
        current = a->top;
    }
}
static  void    push_chunk(t_stack *a, t_stack *b, int low, int high)
{
}

void    sort_chunks(t_stack *a, t_stack *b)
{
    int chunk_size;
    int low;
    int high;
    int pushed;
    
    if (!a || !a->top || !b)
        return;
    assign_ranks(a);
    /*- kansowb chunks diawlna -*/
    chunk_size = 1;
    while((long)chunk_size * chunk_size < a->size)
        chunk_size++;
    /*-tartib dial value f hadak chunk-*/
    low = 0;
    /*process dial kola value 3la 7ssab chunk*/
    while(a->top)
    {
        high = low + chunk_size - 1;
        pushed = 0;
        while(a->top && pushed < chunk_size)
        {
        if (a->top->index < low && a->top->index > high)
            ra(a);
        else
        {
            pb(a, b);
            pushed++;
        }
        low = high + 1;
        }
    }
    
}