/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maridos- <maridos-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 21:42:07 by maridos-          #+#    #+#             */
/*   Updated: 2026/12/06 23:01:11 by maridos-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush.h"

static int import_dictionary(int argc, char** argv, t_dict *dict)
{
    int fd;
    
    if (argc == 2)
    {
        fd = open("numbers.dict", O_RDONLY);
        if (fd < 0)
            return (0);
    }
    if (argc == 3)
    {
        fd = open(argv[2], O_RDONLY);
        if (fd < 0)
        {
            ft_print_dicterror();
            return (0);
        }
    }
    dict->buf = read_all(fd);
    close(fd);
    return (1);
}

int main (int argc, char** argv)
{
    t_data	data;
    t_dict  dict;
    
    data = (t_data){0};
    dict = (t_dict){0};
    if (argc < 2 || argc > 3)
        return (1);
    if (!ft_parsing(argv[1], &data))
        return (1);
    if (!import_dictionary(argc, argv, &dict))    
        return (1);    
    if (split_lines(&dict) < 0)
    {
        free(dict.buf);
        return (1);
    }
    return (0);
}

