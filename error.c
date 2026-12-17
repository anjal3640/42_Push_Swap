/* ************************************************************************** */
/*																			  */
/*														  :::	   ::::::::	  */
/*	 error.c											:+:		 :+:	:+:	  */
/*													  +:+ +:+		  +:+	  */
/*	 By: mallan <mallan@student.42abudhabi.ae>		+#+	 +:+	   +#+		  */
/*												  +#+#+#+#+#+	+#+			  */
/*	 Created: 2026/12/14 10:00:00 by mallan			   #+#	  #+#			  */
/*	 Updated: 2026/12/14 10:00:00 by mallan			  ###	########.fr		  */
/*																			  */
/* ************************************************************************** */

#include "push_swap.h"

void	free_split(char **words)
{
	int	i;

	if (!words)
		return ;
	i = 0;
	while (words[i])
	{
		free(words[i]);
		i++;
	}
	free(words);
}

void	free_ps(t_ps *ps)
{
	free(ps->a.data);
	free(ps->b.data);
	ps->a.data = NULL;
	ps->b.data = NULL;
}

void	error_exit(t_ps *ps, char **words)
{
	free_split(words);
	free_ps(ps);
	ft_putstr_fd("Error\n", 2);
	exit(1);
}
