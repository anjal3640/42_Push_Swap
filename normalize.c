/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   normalize.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ankadava <ankadava@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:11:52 by ankadava          #+#    #+#             */
/*   Updated: 2026/12/17 15:55:11 by ankadava         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	normalize(t_ps *ps)
{
	int	i;
	int	j;
	int	rank;

	i = 0;
	while (i < ps->a.size)
	{
		rank = 0;
		j = 0;
		while (j < ps->a.size)
		{
			if (ps->a.data[j] < ps->a.data[i])
				rank++;
			j++;
		}
		ps->b.data[i] = rank;
		i++;
	}
	i = 0;
	while (i < ps->a.size)
	{
		ps->a.data[i] = ps->b.data[i];
		i++;
	}
}
