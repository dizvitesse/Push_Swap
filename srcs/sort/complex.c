/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:06:14 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/13 16:46:01 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
/*hna fin kandokhlo awel bit li 3la limn*/
static  int     get_bit(int index, int bit_pos)
{
        while(bit_pos > 0)
        {
            index = index / 2;
            bit_pos--;
        }
        return (index % 2);
}
/*hna fin kaytra hadak processe kola khana starting mn limen*/
static  void    radix_pass(t_stack *a, t_stack *b, int bit_pos)
{
    int bit ;
    int read;
    
    
    read = a->size;
    
    while(read > 0)
    {
        bit = get_bit(a->top->index, bit_pos);
        if(bit == 0)
            pb(a, b);
        else
            ra(a);
        read--;
    }
    while(b->top)
    {
        pa(a, b);
    }
}

void    sort_radix(t_stack *a, t_stack *b)
{
    int max_rank;
    int bit_count;
    int bit_pos;
    
    if (!a || !a->top || !b)
        return ;
    /*- kanretbo index 3la 7ssab vaalue mn sgher kber-*/
    assign_ranks(a);
    /*saving akbar value f max_rank*/
    max_rank = a->size - 1;
    /*bit_count hiya ch7al mn num 3adna fach kan7aawlo binary 6 -> 110 ; fiha 3 bit_count*/
    bit_count = 0;
    while(max_rank > 0)
    {
        max_rank = max_rank / 2;
        bit_count++;
    }
    /*khana li khasna n9raw db (LSD)=kanbdaw mn limen*/
    bit_pos = 0;
    /*katkhdem had loop fach kankono f part dial wa7adat 
    fach kansaliw process dial wa7adat f radix_pass kanrej3o had loop  ++
    o kanwliw f 3acharat o kaykhdem dak process again f radix_pass*/
    while(bit_pos < bit_count)
    {
        radix_pass(a, b, bit_pos);
        bit_pos++;
    }
}
