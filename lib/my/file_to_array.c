/*
** EPITECH PROJECT, 2025
** file_to_array.c
** File description:
** file_to_array.c
*/

#include "my.h"

int *return_tab_len(char *filepath)
{
    int fd = open(filepath, O_RDONLY);
    char buffer = '\0';
    int *tab_len;
    int len_of_line = 0;
    int index_of_line = 0;

    tab_len = malloc(sizeof(int) * count_file_line(filepath) + 1);
    if (!tab_len)
        return NULL;
    while (read(fd, &buffer, sizeof(buffer)) > 0) {
        if (buffer != '\n')
            len_of_line++;
        else {
            tab_len[index_of_line] = len_of_line + 1;
            index_of_line++;
            len_of_line = 0;
        }
    }
    close(fd);
    return tab_len;
}

char **file_to_array(char *filepath)
{
    char **array;
    int fd = open(filepath, O_RDONLY);
    int *tab_len = return_tab_len(filepath);
    int index = 0;

    array = malloc(sizeof(char *) * count_file_line(filepath) + 1);
    if (!array)
        return NULL;
    while (index < count_file_line(filepath)) {
        array[index] = malloc(sizeof(char) * tab_len[index] + 1);
        read(fd, array[index], tab_len[index]);
        index++;
    }
    close(fd);
    return array;
}
