/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:05:38 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/09 16:47:42 by rsabbar          ###   ########.fr       */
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

#endif