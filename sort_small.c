/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ankadava <ankadava@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:19:19 by ankadava          #+#    #+#             */
/*   Updated: 2026/12/15 16:19:26 by ankadava         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_ps *ps)
{
	int	max_pos;

	if (ps->a.size < 2)
		return ;
	max_pos = find_max_pos(&ps->a);
	if (ps->a.size == 3 && max_pos == 0)
		do_op(ps, OP_RA);
	else if (ps->a.size == 3 && max_pos == 1)
		do_op(ps, OP_RRA);
	if (ps->a.data[0] > ps->a.data[1])
		do_op(ps, OP_SA);
}
