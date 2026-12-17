/* ************************************************************************** */
/*																			  */
/*														  :::	   ::::::::	  */
/*	 parse_args.c										:+:		 :+:	:+:	  */
/*													  +:+ +:+		  +:+	  */
/*	 By: mallan <mallan@student.42abudhabi.ae>		+#+	 +:+	   +#+		  */
/*												  +#+#+#+#+#+	+#+			  */
/*	 Created: 2026/12/14 10:00:00 by mallan			   #+#	  #+#			  */
/*	 Updated: 2026/12/14 10:00:00 by mallan			  ###	########.fr		  */
/*																			  */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_words(t_ps *ps, char *arg)
{
	char	**words;
	int		count;

	words = ft_split(arg, ' ');
	if (!words || !words[0])
		error_exit(ps, words);
	count = 0;
	while (words[count])
		count++;
	free_split(words);
	return (count);
}

static void	fill_words(t_ps *ps, char *arg)
{
	char	**words;
	int		i;
	int		value;

	words = ft_split(arg, ' ');
	if (!words)
		error_exit(ps, NULL);
	i = 0;
	while (words[i])
	{
		if (!parse_int(words[i], &value))
			error_exit(ps, words);
		ps->a.data[ps->a.size] = value;
		ps->a.size++;
		i++;
	}
	free_split(words);
}

static int	count_all(t_ps *ps, int argc, char **argv)
{
	int	i;
	int	total;

	i = 1;
	total = 0;
	while (i < argc)
	{
		if (is_flag(argv[i]))
			set_flag(ps, argv[i]);
		else
			total += count_words(ps, argv[i]);
		i++;
	}
	return (total);
}

void	parse_input(t_ps *ps, int argc, char **argv)
{
	int	i;
	int	total;

	total = count_all(ps, argc, argv);
	if (total == 0)
		return ;
	ps->a.data = malloc(sizeof(int) * total);
	ps->b.data = malloc(sizeof(int) * total);
	if (!ps->a.data || !ps->b.data)
		error_exit(ps, NULL);
	i = 1;
	while (i < argc)
	{
		if (!is_flag(argv[i]))
			fill_words(ps, argv[i]);
		i++;
	}
	if (has_duplicates(&ps->a))
		error_exit(ps, NULL);
}
