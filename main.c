/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maridos- <maridos-@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 21:42:07 by maridos-          #+#    #+#             */
/*   Updated: 2026/12/06 02:00:56 by maridos-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush.h"

int main (int argc, char** argv)
{
    t_data	data;
    char*   string;
    
    data = (t_data){0};
    string = NULL;
    if (argc == 1)
        return (1);
    if (argc == 2)
    {
        string = argv[1];
        if (!ft_parsing(string, &data))
            return (1);
    }  
    write(1, "all good\n", 9);
    return (0);
}