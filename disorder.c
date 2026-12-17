/* ************************************************************************** */
/*																			  */
/*														  :::	   ::::::::	  */
/*	 disorder.c											:+:		 :+:	:+:	  */
/*													  +:+ +:+		  +:+	  */
/*	 By: mallan <mallan@student.42abudhabi.ae>		+#+	 +:+	   +#+		  */
/*												  +#+#+#+#+#+	+#+			  */
/*	 Created: 2026/12/14 10:00:00 by mallan			   #+#	  #+#			  */
/*	 Updated: 2026/12/14 10:00:00 by mallan			  ###	########.fr		  */
/*																			  */
/* ************************************************************************** */

#include "push_swap.h"

void	compute_disorder(t_ps *ps)
{
	int	i;
	int	j;

	ps->mistakes = 0;
	ps->pairs = 0;
	i = 0;
	while (i < ps->a.size)
	{
		j = i + 1;
		while (j < ps->a.size)
		{
			if (ps->a.data[i] > ps->a.data[j])
				ps->mistakes++;
			ps->pairs++;
			j++;
		}
		i++;
	}
}
