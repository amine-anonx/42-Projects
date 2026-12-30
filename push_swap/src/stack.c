/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx    <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:47:44 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/10 10:37:38 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*new_node(int i)
{
	t_node	*result;

	result = malloc(sizeof(t_node));
	if (!result)
		return (NULL);
	result->value = i;
	result->index = -1;
	result->next = NULL;
	return (result);
}

void	stack_add_bottom(t_stack *stack, t_node *new)
{
	t_node	*node;

	if (!stack || !new)
		return ;
	if (!stack->top)
	{
		stack->top = new;
		new->next = NULL;
		stack->size++;
		return ;
	}
	node = stack->top;
	while (node->next)
	{
		node = node->next;
	}
	node->next = new;
	new->next = NULL;
	stack->size++;
}

int	stack_contains(t_stack *stack, int value)
{
	t_node	*node;

	if (!stack || !stack->top)
		return (0);
	node = stack->top;
	while (node)
	{
		if (node->value == value)
			return (1);
		node = node->next;
	}
	return (0);
}

void	free_stack(t_stack *stack)
{
	t_node	*node;
	t_node	*next_node;

	if (!stack)
		return ;
	node = stack->top;
	while (node)
	{
		next_node = node->next;
		free(node);
		node = next_node;
	}
	stack->top = NULL;
	stack->size = 0;
}
