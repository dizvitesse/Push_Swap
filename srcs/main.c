/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:06:32 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/09 15:03:29 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main(void)
{
	t_node	second = {2, 1, NULL};
	t_node	first = {1, 0, &second};
	t_stack	stack;
	t_stack	*a = &stack;

	a->top = &first;
	a->size = 2;
	printf("Before: %d %d\n", a->top->value, a->top->next->value);
	sa(a);
	printf("After:  %d %d\n", a->top->value, a->top->next->value);
	return (0);
}