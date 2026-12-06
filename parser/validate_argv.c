/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_argv.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maridos- <maridos-@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 21:41:57 by maridos-          #+#    #+#             */
/*   Updated: 2026/12/06 01:59:51 by maridos-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush.h"

int	ft_isdigit(int c)
{
	if (c >= 48 && c <= 57)
	{
		return (1);
	}
	return (0);
}

int	ft_validate_number(char **string, t_data *data)
{
	char	*start;

	start = *string;
	if (**string == '+' || **string == '-')
	{
		if (**string == '-')
			data->negative = 1;
		start++;
	}
	if (!ft_isdigit(*start))
		return (ft_print_error());
	data->digits = 0;
	while (ft_isdigit(start[data->digits]))
		data->digits++;
	if (start[data->digits] != ' ' && start[data->digits] != '\0')
		return (ft_print_error());
	*string = start + data->digits;
	return (1);
}

int	ft_parsing(char *string, t_data *data)
{
	while (*string != '\0')
	{
		while (*string == ' ' || *string == '\t')
			string++;
		if (*string == '\0')
			break ;
		if (*string == '+' || *string == '-' || ft_isdigit(*string))
		{
			if (!ft_validate_number(&string, data))
				return (0);
		}
		else
			return (ft_print_error());
	}
	return (1);
}