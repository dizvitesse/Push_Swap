/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:05:38 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/10 16:58:10 by rsabbar          ###   ########.fr       */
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
//simple
void    sort_selection(t_stack *a, t_stack *b);

#endif