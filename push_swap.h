/* ************************************************************************** */
/*																			  */
/*														  :::	   ::::::::	  */
/*	 push_swap.h										:+:		 :+:	:+:	  */
/*													  +:+ +:+		  +:+	  */
/*	 By: mallan <mallan@student.42abudhabi.ae>		+#+	 +:+	   +#+		  */
/*												  +#+#+#+#+#+	+#+			  */
/*	 Created: 2026/12/14 10:00:00 by mallan			   #+#	  #+#			  */
/*	 Updated: 2026/12/14 10:00:00 by mallan			  ###	########.fr		  */
/*																			  */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include "libft/libft.h"

typedef enum e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_COUNT
}	t_op;

typedef enum e_strat
{
	S_ADAPTIVE,
	S_SIMPLE,
	S_MEDIUM,
	S_COMPLEX
}	t_strat;

typedef struct s_stack
{
	int	*data;
	int	size;
}	t_stack;

typedef struct s_ps
{
	t_stack	a;
	t_stack	b;
	int		counts[OP_COUNT];
	t_strat	strategy;
	t_strat	used;
	int		strategy_set;
	int		bench;
	long	mistakes;
	long	pairs;
}	t_ps;

void	init_ps(t_ps *ps);
void	free_ps(t_ps *ps);
void	free_split(char **words);
void	error_exit(t_ps *ps, char **words);
void	parse_input(t_ps *ps, int argc, char **argv);
int		parse_int(const char *s, int *out);
int		is_flag(const char *arg);
void	set_flag(t_ps *ps, const char *arg);
int		is_sorted(t_stack *s);
int		has_duplicates(t_stack *s);
void	swap(t_stack *s);
void	push(t_stack *dst, t_stack *src);
void	rotate(t_stack *s);
void	rev_rotate(t_stack *s);
void	do_op(t_ps *ps, t_op op);
void	compute_disorder(t_ps *ps);
void	print_bench(t_ps *ps);
void	normalize(t_ps *ps);
int		find_min_pos(t_stack *s);
int		find_max_pos(t_stack *s);
void	rotate_to_top(t_ps *ps, int pos, int on_a);
void	sort_three(t_ps *ps);
void	sort_simple(t_ps *ps);
void	sort_medium(t_ps *ps);
void	sort_complex(t_ps *ps);
t_strat	choose_strategy(t_ps *ps);
void	run_strategy(t_ps *ps);

#endif
