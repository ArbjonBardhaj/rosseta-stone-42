/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_file_read.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arbjon.bardhaj <arbjon.bardhaj@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 06:20:28 by arlind.hajd       #+#    #+#             */
/*   Updated: 2025/08/10 09:27:14 by arbjon.bard      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft.h"

static void	skip_newlines(int fd, char *buffer)
{
	while (read(fd, buffer, 1) == 1 && buffer[0] == '\n')
		;
}

static int	is_digit(char c)
{
	return (c >= '0' && c <= '9');
}

char	*get_nbr(int fd)
{
	int		i;
	char	buffer[1];
	char	*str;

	str = malloc(sizeof(char) * 128);
	if (!str)
		return (NULL);
	skip_newlines(fd, buffer);
	i = 0;
	while (is_digit(buffer[0]))
	{
		if (i >= 127)
			break ;
		str[i++] = buffer[0];
		if (read(fd, buffer, 1) != 1)
			break ;
	}
	str[i] = '\0';
	return (str);
}

char	*get_number_name(int fd, char *buffer)
{
	int		i;
	char	*str;

	str = malloc(sizeof(char) * 128);
	if (!str)
		return (NULL);
	i = 0;
	while (buffer[0] != '\n' && buffer[0] != '\0')
	{
		if (i >= 127)
			break ;
		str[i++] = buffer[0];
		if (read(fd, buffer, 1) != 1)
			break ;
	}
	while (i > 0 && str[i - 1] == ' ')
		i--;
	str[i] = '\0';
	return (str);
}

void	skip_spaces_and_colon(int fd, char *buffer)
{
	while (read(fd, buffer, 1) == 1 && buffer[0] == ' ')
		;
	if (buffer[0] == ':')
	{
		read(fd, buffer, 1);
		while (read(fd, buffer, 1) == 1 && buffer[0] == ' ')
			;
	}
}
