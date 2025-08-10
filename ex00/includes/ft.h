/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft.h                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arlind.hajdari <arlind.hajdari@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 03:41:32 by arlind.hajd       #+#    #+#             */
/*   Updated: 2025/08/09 06:23:04 by arlind.hajd      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_H
# define FT_H

# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>
# include <fcntl.h>

typedef struct s_list
{
	int		nbr;
	char	*number_name;
}		t_list;

void	ft_putchar(char c);
char	*ft_strdup(char *src);
void	ft_putstr(char *str);
int		ft_atoi(char *str);
int		is_valid_number(char *str);

char	*get_nbr(int fd);
char	*get_number_name(int fd, char *c);
void	skip_spaces_and_colon(int file, char *buffer);
int		fill_list_entry(int fd, t_list *entry, char *buffer);
t_list	*create_list(char *file);

int		get_tens(int nbr);
int		get_decimal_classes(int nbr);
void	ft_print(int n, t_list *list, int *first);
void	free_list(t_list *list);  // Add this


#endif
