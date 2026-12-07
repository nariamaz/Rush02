/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maridos- <maridos-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 21:41:34 by maridos-          #+#    #+#             */
/*   Updated: 2026/12/06 22:54:48 by maridos-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush.h"

int	ft_print_error(void)
{
	write(1, "Error\n", 6);
	return (0);
}

int ft_print_dicterror(void)
{
	write(1, "Dict_Error\n", 12);
	return (0); 
}