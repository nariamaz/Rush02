/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maridos- <maridos-@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 21:40:02 by maridos-          #+#    #+#             */
/*   Updated: 2026/12/05 21:40:03 by maridos-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH_H
# define RUSH_H

# include <stddef.h>
# include <unistd.h>
# include <fcntl.h>
# include <stdlib.h>


typedef struct s_data
{
	int			negative;
	int			digits;
}	t_data;

typedef struct s_dict
{
    char    *buf;
    char    **lines;
}   t_dict;

/*STDERR*/
int	ft_print_error(void);
int ft_print_dicterror(void);

/*NUMBER VALIDATION*/
int	ft_parsing(char *string, t_data *data);
int	ft_validate_number(char **string, t_data *data);
int	ft_isdigit(int c);

/*FILE LECTURE*/
char *read_all(int fd);
char *grow_buffer(char *old, size_t used, size_t new_cap);

/*CREATING ARRAY FROM BUFFER */
int count_lines (char* buf);
int split_lines(t_dict *d);
void fill_lines(char *buf, char **lines);

#endif