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

typedef struct s_data
{
	int			negative;
	int			digits;
}	t_data;

int	ft_print_error(void);

/*NUMBER VALIDATION*/
int	ft_parsing(char *string, t_data *data);
int	ft_validate_number(char **string, t_data *data);
int	ft_isdigit(int c);

#endif