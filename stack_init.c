/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 10:11:14 by yait-elm          #+#    #+#             */
/*   Updated: 2026/12/25 15:15:20 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack *stack_init(void)
{
    t_stack *s;
    int i ;
    s = malloc(sizeof(t_stack));
    if(!s)
        return (NULL);
    s->top = NULL;
    s->size = 0;
    i = 0;
    while(i < 11)
    {
        s->count[i] = 0;
        i++;
    }
    return (s);
}

void    stack(t_data *data)
{
    data->a = stack_init();
    data->b = stack_init();
    if(!data->a || !data->b)
        exit_error(data);
    data->config.strategy = 0;
    data->config.bench = 0;
}

void    add_node_back(t_node **head, t_node *new)
{
    t_node *last_node;

    if (!new)
        return ;
    if (!(*head))
    {
        *head = new;
        return ;
    }
    last_node = find_last_node(*head);
    if(!last_node)
        (*head)->next = new;
    last_node->next = new;
}

t_node *creat_node(int value)
{
    t_node *node;

    node = malloc(sizeof(t_node));
    if(!node)
        return (NULL);
    node->value = value;
    node->index = 0;
    node->next = NULL;
    return (node);
}

int    append_data(t_stack *stack, int value)
{
    t_node *node;

    node = creat_node(value);
    if(!node)
        return (0);
    add_node_back(&stack->top, node);
    stack->size++;
    return (1);
}