/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:05:38 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/16 12:33:18 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <stdlib.h>
//nodes
typedef struct s_node
{
    int value;
    int index;
    struct s_node *next;
}t_node;
//stack
typedef struct s_stack
{
    t_node *top;
    int size;
    
}t_stack;
//config
typedef struct s_config
{
    int strategy;
    int bench;
}t_config;
//data
typedef struct s_data
{
    t_stack a;
    t_stack b;
    t_config config;
}t_data;
/*-----operation-----*/
//swap
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);
//push
void    pa(t_stack *a, t_stack *b);
void    pb(t_stack *a, t_stack *b);
//rotate
void    ra(t_stack *a);
void    rb(t_stack *b);
void    rr(t_stack *a, t_stack *b);
//reverse_rotate
void    rra(t_stack *a);
void    rrb(t_stack *b);
void    rrr(t_stack *a, t_stack *b);
/*----sorting-----*/
//simple
void    selection_sort(t_stack *a, t_stack *b);
//medium
void    sort_chunks(t_stack *a, t_stack *b);
/*--complex--*/
void    sort_radix(t_stack *a, t_stack *b);
/*---helper function---*/
void    assign_ranks(t_stack *a);
void     move_to_top(t_stack *a, int min_pos);
#endif