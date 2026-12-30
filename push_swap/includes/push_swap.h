/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx    <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:54:10 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/17 20:26:21 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

typedef enum e_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR,
	OP_COUNT
}	t_op;

typedef enum e_strategy
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX
}	t_strategy;

typedef struct s_ps
{
	t_stack		a;
	t_stack		b;
	int			ops[OP_COUNT];
	t_strategy	strategy;
	int			bench;
	int			silent;
	double		disorder;
	char		*strat_name;
	char		*strat_class;
}	t_ps;

int		is_valid_number(char *str);
int		str_to_int(char *str, int *result);
int		parse_flags(int argc, char **argv, t_ps *ps);
int		parse_args(int start, int argc, char **argv, t_stack *a);
int		process_argument(char *arg, t_stack *a);
int		process_token(char *token, t_stack *a);

t_node	*new_node(int value);
void	stack_add_bottom(t_stack *stack, t_node *new);
int		stack_contains(t_stack *stack, int value);
void	free_stack(t_stack *stack);

void	sa(t_ps *ps);
void	sb(t_ps *ps);
void	ss(t_ps *ps);
void	pa(t_ps *ps);
void	pb(t_ps *ps);
void	ra(t_ps *ps);
void	rb(t_ps *ps);
void	rr(t_ps *ps);
void	rra(t_ps *ps);
void	rrb(t_ps *ps);
void	rrr(t_ps *ps);

void	assign_indices(t_stack *a);

void	sort_two(t_ps *ps);
void	sort_three(t_ps *ps);
void	sort_five(t_ps *ps);
void	sort_simple(t_ps *ps);
void	sort_medium(t_ps *ps);
void	sort_complex(t_ps *ps);

int		find_min_position(t_stack *a);
void	rotate_min_to_top(t_ps *ps);
int		index_at(t_stack *s, int pos);
int		pos_of_index(t_stack *s, int idx);
void	bring_a(t_ps *ps, int pos);
void	bring_b(t_ps *ps, int pos);
int		ft_isqrt(int n);

int		is_sorted(t_stack *a);
double	compute_disorder(t_stack *a);
void	run_strategy(t_ps *ps);
void	print_bench(t_ps *ps);

#endif
