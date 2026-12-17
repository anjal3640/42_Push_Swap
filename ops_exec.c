/* ************************************************************************** */
/*																			  */
/*														  :::	   ::::::::	  */
/*	 ops_exec.c											:+:		 :+:	:+:	  */
/*													  +:+ +:+		  +:+	  */
/*	 By: mallan <mallan@student.42abudhabi.ae>		+#+	 +:+	   +#+		  */
/*												  +#+#+#+#+#+	+#+			  */
/*	 Created: 2026/12/14 10:00:00 by mallan			   #+#	  #+#			  */
/*	 Updated: 2026/12/14 10:00:00 by mallan			  ###	########.fr		  */
/*																			  */
/* ************************************************************************** */

#include "push_swap.h"

static void	apply_op(t_ps *ps, t_op op)
{
	if (op == OP_SA || op == OP_SS)
		swap(&ps->a);
	if (op == OP_SB || op == OP_SS)
		swap(&ps->b);
	if (op == OP_PA)
		push(&ps->a, &ps->b);
	if (op == OP_PB)
		push(&ps->b, &ps->a);
	if (op == OP_RA || op == OP_RR)
		rotate(&ps->a);
	if (op == OP_RB || op == OP_RR)
		rotate(&ps->b);
	if (op == OP_RRA || op == OP_RRR)
		rev_rotate(&ps->a);
	if (op == OP_RRB || op == OP_RRR)
		rev_rotate(&ps->b);
}

static char	*op_name(t_op op)
{
	static char	*names[OP_COUNT] = {"sa", "sb", "ss", "pa", "pb",
		"ra", "rb", "rr", "rra", "rrb", "rrr"};

	return (names[op]);
}

void	do_op(t_ps *ps, t_op op)
{
	apply_op(ps, op);
	ps->counts[op]++;
	ft_putstr_fd(op_name(op), 1);
	ft_putstr_fd("\n", 1);
}
