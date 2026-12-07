/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   buffer_fill.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maridos- <maridos-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 22:32:55 by maridos-          #+#    #+#             */
/*   Updated: 2026/12/06 22:34:09 by maridos-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush.h"

int count_lines (char* buf)
{
    int i;
    int new_line;

    i = 0;
    new_line = 0;
    while (buf[i])
    {
        if (buf[i] == '\n')
            new_line++;
        i++;
    }
    return (new_line);   
}

void fill_lines(char *buf, char **lines)
{
    int i;
    int j;

    i = 0;
    j = 0;
    if (buf[0])
        lines[j++] = buf; // início da primeira linha
    while (buf[i])
    {
        if (buf[i] == '\n')
        {
            buf[i] = '\0'; // cada linha vira uma string própria
            if (buf[i + 1])
                lines[j++] = &buf[i + 1];
        }
        i++;
    }
    lines[j] = NULL; // terminador do array
}

int split_lines(t_dict *d)
{
    int n;

    n = count_lines(d->buf);
    d->lines = malloc(sizeof(char *) * (n + 2));
    if (!d->lines)
        return (-1);
    fill_lines(d->buf, d->lines);
    return (0);
}