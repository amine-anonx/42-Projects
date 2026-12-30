/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:30:02 by Anonx            #+#    #+#             */
/*   Updated: 2026/12/11 18:44:37 by Anonx           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	process_token(char *token, t_stack *a)
{
	t_node	*node;
	int		result;

	if (!token || !a)
		return (0);
	if (!is_valid_number(token))
		return (0);
	if (!str_to_int(token, &result))
		return (0);
	if (stack_contains(a, result))
		return (0);
	node = new_node(result);
	if (!node)
		return (0);
	stack_add_bottom(a, node);
	return (1);
}
