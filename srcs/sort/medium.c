/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:06:22 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/12 12:09:30 by rsabbar          ###   ########.fr       */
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
        current = current->next;
    }
}
static  void    push_chunk(t_stack *a, t_stack *b, int low, int high)
{
    int pushed;
    
    pushed = 0;
    /*-- (high - low + 1) rah hiya chunk size --*/
    while(a->top && pushed < high - low + 1)
    {
        if(a->top->index < low || a->top->index > high)
            ra(a);
        else
        {
            pb(a, b);
            pushed++;
        }
    }
}
/* had function kat9aleb lina 3la akbar value  bach ndiro liha push f stack a*/
static int  find_max(t_stack *b)
{
    t_node *current;
    int max_index;
    int max_pos;
    int pos;
    
    current = b->top;
    max_index = current->index;
    max_pos = 0;
    pos = 0;
    while(current)
    {
        if(current->index > max_index)
        {
            max_index = current->index;
            max_pos = pos;
        }
        current = current->next;
        pos++;
    }
    return(max_pos);
}
void    sort_chunks(t_stack *a, t_stack *b)
{
    int chunk_size;
    int low;
    int high;   
    int max_pos;
    int move;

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
        /* -function push_chunk hiya fin kaydar process kaywli stack b li 3amer- */
        push_chunk(a, b, low, high);
        low = high + 1;
    }  
    /* db ghadi nratbo values f stack b using find_max
    o khasna no9so 3adad dial operation */
    while(b->top)
    {
        max_pos = find_max(b);
        if(max_pos <= b->size / 2)
        {
            while (max_pos > 0)
            {
                rb(b);
                max_pos--;
            }
        }
        else
        {
            move = b->size - max_pos;
            while (move > 0)
            {
                rrb(b);
                move--;
            }
        }
        pa(a, b);
    }
}