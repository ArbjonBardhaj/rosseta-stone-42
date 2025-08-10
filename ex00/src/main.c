/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arbjon.bardhaj <arbjon.bardhaj@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 03:43:46 by arlind.hajd       #+#    #+#             */
/*   Updated: 2025/08/10 09:26:21 by arbjon.bard      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft.h"

void	free_list(t_list *list)
{
	int	i;

	if (!list)
		return ;
	i = 0;
	while (i < 32)
	{
		if (list[i].number_name)
			free(list[i].number_name);
		i++;
	}
	free(list);
}

int	main(int ac, char **av)
{
	t_list *list;
	int first;
	int nbr;

	first = 1;
	if (ac != 2)
	{
		write(1, "Error\n", 6);
		return (0);
	}
	if (!is_valid_number(av[1]) || ft_atoi(av[1]) < 0)
	{
		write(1, "Error\n", 6);
		return (0);
	}
	nbr = ft_atoi(av[1]);
	list = create_list("dict.txt");
	if (!list)
	{
		write(1, "Dict Error\n", 11);
		return (0);
	}
	ft_print(nbr, list, &first);
	ft_putchar('\n');
	free_list(list);
	return (0);
}
