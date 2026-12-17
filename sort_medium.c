/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ankadava <ankadava@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:36:50 by ankadava          #+#    #+#             */
/*   Updated: 2026/12/15 16:36:52 by ankadava         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	chunk_range(int size)
{
	int	root;

	root = 1;
	while ((root + 1) * (root + 1) <= size)
		root++;
	return (root * 3 / 2);
}

static void	push_low(t_ps *ps, int pushed, int range)
{
	do_op(ps, OP_PB);
	if (ps->b.size < 2 || ps->a.size == 0)
		return ;
	if (ps->a.size > 0 && ps->a.data[0] > pushed + 1 + range)
		do_op(ps, OP_RR);
	else
		do_op(ps, OP_RB);
}

static void	push_chunks(t_ps *ps)
{
	int	pushed;
	int	range;

	pushed = 0;
	range = chunk_range(ps->a.size);
	while (ps->a.size > 0)
	{
		if (ps->a.data[0] <= pushed)
		{
			push_low(ps, pushed, range);
			pushed++;
		}
		else if (ps->a.data[0] <= pushed + range)
		{
			do_op(ps, OP_PB);
			pushed++;
		}
		else
			do_op(ps, OP_RA);
	}
}

void	sort_medium(t_ps *ps)
{
	push_chunks(ps);
	while (ps->b.size > 0)
	{
		rotate_to_top(ps, find_max_pos(&ps->b), 0);
		do_op(ps, OP_PA);
	}
}
