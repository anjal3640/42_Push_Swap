/* ************************************************************************** */
/*																			  */
/*														  :::	   ::::::::	  */
/*	 parse_flags.c										:+:		 :+:	:+:	  */
/*													  +:+ +:+		  +:+	  */
/*	 By: mallan <mallan@student.42abudhabi.ae>		+#+	 +:+	   +#+		  */
/*												  +#+#+#+#+#+	+#+			  */
/*	 Created: 2026/12/14 10:00:00 by mallan			   #+#	  #+#			  */
/*	 Updated: 2026/12/14 10:00:00 by mallan			  ###	########.fr		  */
/*																			  */
/* ************************************************************************** */

#include "push_swap.h"

int	is_flag(const char *arg)
{
	return (arg[0] == '-' && arg[1] == '-');
}

static int	strategy_from_flag(const char *arg)
{
	if (ft_strncmp(arg, "--simple", 9) == 0)
		return (S_SIMPLE);
	if (ft_strncmp(arg, "--medium", 9) == 0)
		return (S_MEDIUM);
	if (ft_strncmp(arg, "--complex", 10) == 0)
		return (S_COMPLEX);
	if (ft_strncmp(arg, "--adaptive", 11) == 0)
		return (S_ADAPTIVE);
	return (-1);
}

void	set_flag(t_ps *ps, const char *arg)
{
	int	strat;

	if (ft_strncmp(arg, "--bench", 8) == 0)
	{
		if (ps->bench)
			error_exit(ps, NULL);
		ps->bench = 1;
		return ;
	}
	strat = strategy_from_flag(arg);
	if (strat < 0 || ps->strategy_set)
		error_exit(ps, NULL);
	ps->strategy = (t_strat)strat;
	ps->strategy_set = 1;
}
