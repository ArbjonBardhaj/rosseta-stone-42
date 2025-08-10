/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arbjon.bardhaj <arbjon.bardhaj@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 06:21:22 by arlind.hajd       #+#    #+#             */
/*   Updated: 2025/08/10 09:26:09 by arbjon.bard      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft.h"

int	get_tens(int nbr)
{
	if (nbr >= 90)
		return (90);
	if (nbr >= 80)
		return (80);
	if (nbr >= 70)
		return (70);
	if (nbr >= 60)
		return (60);
	if (nbr >= 50)
		return (50);
	if (nbr >= 40)
		return (40);
	if (nbr >= 30)
		return (30);
	if (nbr >= 20)
		return (20);
	return (nbr);
}

int	get_decimal_classes(int nbr)
{
	if (nbr >= 1000000000)
		return (1000000000);
	if (nbr >= 1000000)
		return (1000000);
	if (nbr >= 1000)
		return (1000);
	if (nbr >= 100)
		return (100);
	return (get_tens(nbr));
}

void	ft_print(int n, t_list *list, int *first)
{
	int	i;
	int	decimal_class;

	i = 0;
	decimal_class = get_decimal_classes(n);
	if (decimal_class >= 100)
		ft_print(n / decimal_class, list, first);
	if (*first == 0)
		write(1, " ", 1);
	*first = 0;
	while (list[i].nbr != decimal_class)
		i++;
	ft_putstr(list[i].number_name);
	if (decimal_class != 0 && n % decimal_class != 0)
		ft_print(n % decimal_class, list, first);
}
