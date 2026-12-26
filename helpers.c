/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:06:22 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/25 15:12:01 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_ranks(t_stack *a)
{
	t_node	*current;
	t_node	*scan;

	current = a->top;
	while (current)
	{
		current->index = 0;
		scan = a->top;
		while (scan)
		{
			if (scan->value < current->value)
				current->index++;
			scan = scan->next;
		}
		current = current->next;
	}
}

int	has_dup(t_stack *a)
{
	t_node	*cur;
	t_node	*tmp;

	cur = a->top;
	while (cur)
	{
		tmp = cur->next;
		while (tmp)
		{
			if (cur->value == tmp->value)
				return (1);
			tmp = tmp->next;
		}
		cur = cur->next;
	}
	return (0);
}

void    print_disorder(float dis)
{
    int scaled;

    scaled = (int)(dis * 100 * 100 + 0.5f);
    ft_printf("%d.", scaled / 100);
    if(scaled % 100 < 10)
        ft_printf("0");
    ft_printf("%d%%", scaled % 100);
}