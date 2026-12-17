/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ankadava <ankadava@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:21:18 by ankadava          #+#    #+#             */
/*   Updated: 2026/12/15 16:21:27 by ankadava         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_simple(t_ps *ps)
{
	while (ps->a.size > 3 && !is_sorted(&ps->a))
	{
		rotate_to_top(ps, find_min_pos(&ps->a), 1);
		do_op(ps, OP_PB);
	}
	sort_three(ps);
	while (ps->b.size > 0)
		do_op(ps, OP_PA);
}
