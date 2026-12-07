/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lecture.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maridos- <maridos-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:25:49 by maridos-          #+#    #+#             */
/*   Updated: 2026/12/06 23:05:44 by maridos-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush.h"

char *grow_buffer(char *old, size_t used, size_t new_cap)
{
    char    *new;
    size_t  i;

    new = malloc(new_cap);
    if (!new)
    {
        free(old);          // não vaza o buffer antigo
        return (NULL);
    }
    i = 0;
    while (i < used)
    {
        new[i] = old[i];
        i++;
    }
    free(old);
    return (new);
}

char *read_all(int fd)
{
    char    *buf_allocated;
    size_t  size_buf;
    size_t  len;
    ssize_t r;

    size_buf = 40;
    len = 0;
    buf_allocated = malloc(size_buf);
    if (!buf_allocated)
        return (NULL);
    while (1)
    {
        if (len + 1 >= size_buf)             // sem espaço nem para 1 byte + '\0'
        {
            size_buf *= 2;
            buf_allocated = grow_buffer(buf_allocated, len, size_buf);
            if (!buf_allocated)
                return (NULL);
        }
        r = read(fd, buf_allocated + len, size_buf - len - 1);   // -1 reserva o '\0'
        if (r < 0)
        {
            free(buf_allocated);
            return (NULL);
        }
        if (r == 0)
            break ;
        len += r;
    }
    buf_allocated[len] = '\0';
    return (buf_allocated);
}