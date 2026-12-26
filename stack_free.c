/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_stacks.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 10:43:34 by yait-elm          #+#    #+#             */
/*   Updated: 2026/12/25 15:15:25 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    free_stack(t_stack *s)
{
    t_node *node;
    t_node *next;

    node = s->top;
    while(node)
    {
        next = node->next;
        free(node);
        node = next;
    }
    free(s);
}

void    free_data(t_data *data)
{
    free_stack(data->a);
    free_stack(data->b);
}

void    exit_error(t_data *data)
{
    free_data(data);
    write(2, "Error\n", 6);
    exit(1);   
}

void    free_split(char **tokens)
{
    int i;

    i = 0;
    while(tokens[i])
    {
        free(tokens[i]);
        i++;
    }
    free(tokens);
}