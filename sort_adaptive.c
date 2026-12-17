/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ankadava <ankadava@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:53:11 by ankadava          #+#    #+#             */
/*   Updated: 2026/12/17 15:53:18 by ankadava         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_strat	choose_strategy(t_ps *ps)
{
	if (ps->strategy != S_ADAPTIVE)
		return (ps->strategy);
	if (ps->mistakes * 5 < ps->pairs)
		return (S_SIMPLE);
	if (ps->mistakes * 2 < ps->pairs)
		return (S_MEDIUM);
	return (S_COMPLEX);
}

void	run_strategy(t_ps *ps)
{
	ps->used = choose_strategy(ps);
	if (ps->a.size <= 3)
		sort_three(ps);
	else if (ps->a.size <= 5 || ps->used == S_SIMPLE)
		sort_simple(ps);
	else if (ps->used == S_MEDIUM)
		sort_medium(ps);
	else
		sort_complex(ps);
}
