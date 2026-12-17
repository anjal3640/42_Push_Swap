/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ankadava <ankadava@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:52:55 by ankadava          #+#    #+#             */
/*   Updated: 2026/12/17 15:53:02 by ankadava         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	radix_pass(t_ps *ps, int bit)
{
	int	size;
	int	i;

	size = ps->a.size;
	i = 0;
	while (i < size)
	{
		if ((ps->a.data[0] >> bit) & 1)
			do_op(ps, OP_RA);
		else
			do_op(ps, OP_PB);
		i++;
	}
	while (ps->b.size > 0)
		do_op(ps, OP_PA);
}

void	sort_complex(t_ps *ps)
{
	int	bit;

	bit = 0;
	while (!is_sorted(&ps->a))
	{
		radix_pass(ps, bit);
		bit++;
	}
}
