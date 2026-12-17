/* ************************************************************************** */
/*																			  */
/*														  :::	   ::::::::	  */
/*	 bench.c											:+:		 :+:	:+:	  */
/*													  +:+ +:+		  +:+	  */
/*	 By: mallan <mallan@student.42abudhabi.ae>		+#+	 +:+	   +#+		  */
/*												  +#+#+#+#+#+	+#+			  */
/*	 Created: 2026/12/14 10:00:00 by mallan			   #+#	  #+#			  */
/*	 Updated: 2026/12/14 10:00:00 by mallan			  ###	########.fr		  */
/*																			  */
/* ************************************************************************** */

#include "push_swap.h"

static char	*strat_name(t_strat strat)
{
	if (strat == S_SIMPLE)
		return ("Simple");
	if (strat == S_MEDIUM)
		return ("Medium");
	if (strat == S_COMPLEX)
		return ("Complex");
	return ("Adaptive");
}

static char	*strat_class(t_strat strat)
{
	if (strat == S_SIMPLE)
		return ("O(n^2)");
	if (strat == S_MEDIUM)
		return ("O(n*sqrt(n))");
	return ("O(n*log(n))");
}

static void	print_disorder(t_ps *ps)
{
	long	hundredths;

	hundredths = 0;
	if (ps->pairs > 0)
		hundredths = (ps->mistakes * 20000 + ps->pairs) / (ps->pairs * 2);
	ft_putstr_fd("[bench] disorder:	 ", 2);
	ft_putnbr_fd(hundredths / 100, 2);
	ft_putchar_fd('.', 2);
	ft_putnbr_fd(hundredths % 100 / 10, 2);
	ft_putnbr_fd(hundredths % 10, 2);
	ft_putstr_fd("%\n", 2);
}

static void	print_counts(t_ps *ps, int from, int to)
{
	static char	*names[OP_COUNT] = {"sa", "sb", "ss", "pa", "pb",
		"ra", "rb", "rr", "rra", "rrb", "rrr"};

	ft_putstr_fd("[bench] ", 2);
	while (from <= to)
	{
		ft_putstr_fd(names[from], 2);
		ft_putstr_fd(":	 ", 2);
		ft_putnbr_fd(ps->counts[from], 2);
		if (from < to)
			ft_putstr_fd("	", 2);
		from++;
	}
	ft_putstr_fd("\n", 2);
}

void	print_bench(t_ps *ps)
{
	int	total;
	int	i;

	print_disorder(ps);
	ft_putstr_fd("[bench] strategy:	 ", 2);
	ft_putstr_fd(strat_name(ps->strategy), 2);
	ft_putstr_fd(" / ", 2);
	ft_putstr_fd(strat_class(ps->used), 2);
	ft_putstr_fd("\n[bench] total_ops:	", 2);
	total = 0;
	i = 0;
	while (i < OP_COUNT)
	{
		total += ps->counts[i];
		i++;
	}
	ft_putnbr_fd(total, 2);
	ft_putstr_fd("\n", 2);
	print_counts(ps, OP_SA, OP_PB);
	print_counts(ps, OP_RA, OP_RRR);
}
