/*
** EPITECH PROJECT, 2025
** count_file_line
** File description:
** count_file_line
*/

#include "my.h"

int count_file_line(char *filepath)
{
    int fd = open(filepath, O_RDONLY);
    char buffer = '\0';
    int nb_line = 0;

    while (read(fd, &buffer, sizeof(buffer))) {
        if (buffer == '\n')
            nb_line++;
    }
    close(fd);
    return nb_line;
}
