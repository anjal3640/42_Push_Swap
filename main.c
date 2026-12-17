/* ************************************************************************** */
/*																			  */
/*														  :::	   ::::::::	  */
/*	 main.c												:+:		 :+:	:+:	  */
/*													  +:+ +:+		  +:+	  */
/*	 By: mallan <mallan@student.42abudhabi.ae>		+#+	 +:+	   +#+		  */
/*												  +#+#+#+#+#+	+#+			  */
/*	 Created: 2026/12/14 10:00:00 by mallan			   #+#	  #+#			  */
/*	 Updated: 2026/12/14 10:00:00 by mallan			  ###	########.fr		  */
/*																			  */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_ps	ps;

	init_ps(&ps);
	parse_input(&ps, argc, argv);
	if (ps.a.size > 0)
	{
		compute_disorder(&ps);
		normalize(&ps);
		if (is_sorted(&ps.a))
			ps.used = choose_strategy(&ps);
		else
			run_strategy(&ps);
		if (ps.bench)
			print_bench(&ps);
	}
	free_ps(&ps);
	return (0);
}
