/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_file_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arbjon.bardhaj <arbjon.bardhaj@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 06:20:50 by arlind.hajd       #+#    #+#             */
/*   Updated: 2025/08/10 09:27:26 by arbjon.bard      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft.h"

static int	assign_number_name(int fd, t_list *entry, char *buffer)
{
	char	*tmp;

	tmp = get_number_name(fd, buffer);
	if (!tmp)
		return (0);
	entry->number_name = ft_strdup(tmp);
	free(tmp);
	return (1);
}

int	fill_list_entry(int fd, t_list *entry, char *buffer)
{
	char	*tmp;

	tmp = get_nbr(fd);
	if (!tmp)
		return (0);
	entry->nbr = ft_atoi(tmp);
	free(tmp);
	skip_spaces_and_colon(fd, buffer);
	return (assign_number_name(fd, entry, buffer));
}

t_list	*create_list(char *file_name)
{
	int i;
	int fd;
	char buffer[1];
	t_list *list;

	fd = open(file_name, O_RDONLY);
	if (fd == -1)
		return (NULL);
	list = malloc(sizeof(t_list) * 32);
	if (!list)
	{
		close(fd);
		return (NULL);
	}
	i = 0;
	while (i < 32 && fill_list_entry(fd, &list[i], buffer))
		i++;
	close(fd);
	if (i != 32)
	{
		int j = 0;
		while (j < i)
		{
			if (list[j].number_name)
				free(list[j].number_name);
			j++;
		}
		free(list);
		return (NULL);
	}
	return (list);
}
