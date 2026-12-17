/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   position_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ankadava <ankadava@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:12:38 by ankadava          #+#    #+#             */
/*   Updated: 2026/12/17 15:55:41 by ankadava         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_pos(t_stack *s)
{
	int	i;
	int	pos;

	pos = 0;
	i = 1;
	while (i < s->size)
	{
		if (s->data[i] < s->data[pos])
			pos = i;
		i++;
	}
	return (pos);
}

int	find_max_pos(t_stack *s)
{
	int	i;
	int	pos;

	pos = 0;
	i = 1;
	while (i < s->size)
	{
		if (s->data[i] > s->data[pos])
			pos = i;
		i++;
	}
	return (pos);
}

void	rotate_to_top(t_ps *ps, int pos, int on_a)
{
	t_stack	*s;
	t_op	up;
	t_op	down;

	s = &ps->b;
	up = OP_RB;
	down = OP_RRB;
	if (on_a)
	{
		s = &ps->a;
		up = OP_RA;
		down = OP_RRA;
	}
	while (pos > 0 && pos <= s->size / 2)
	{
		do_op(ps, up);
		pos--;
	}
	while (pos > s->size / 2 && pos < s->size)
	{
		do_op(ps, down);
		pos++;
	}
}
