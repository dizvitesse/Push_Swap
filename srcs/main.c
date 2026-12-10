#include "push_swap.h"
#include <stdio.h>

static void	print_stack(t_stack *stack)
{
	t_node	*node;

	node = stack->top;
	if (!node)
		printf("empty");
	while (node)
	{
		printf("%d ", node->value);
		node = node->next;
	}
	printf("\n");
}

int	main(void)
{
	t_node	one = {1, 0, NULL};
	t_node	three = {3, 2, &one};
	t_node	two = {2, 1, &three};
	t_node	four = {4, 3, &two};
	t_stack	a = {&four, 4};
	t_stack	b = {NULL, 0};

	printf("Before A: ");
	print_stack(&a);
	printf("Before B: ");
	print_stack(&b);
	sort_selection(&a, &b);
	printf("After A:  ");
	print_stack(&a);
	printf("After B:  ");
	print_stack(&b);
	return (0);
}