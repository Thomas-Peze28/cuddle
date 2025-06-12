/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "dataframe.h"

int count_cols(const char *filepath, const char *separator)
{
    FILE *file = fopen(filepath, "r");
    char *line = NULL;
    size_t len = 0;
    char *token = NULL;
    int nb_cols = 0;

    if (file == NULL)
        return -1;
    if (getline(&line, &len, file) != -1) {
        token = strtok(line, separator);
        while (token != NULL) {
            nb_cols++;
            token = strtok(NULL, separator);
        }
    }
    free(line);
    free(token);
    fclose(file);
    return nb_cols;
}

int count_rows(const char *filepath)
{
    FILE *file = fopen(filepath, "r");
    char *line = NULL;
    size_t len = 0;
    int nb_rows = 0;

    if (file == NULL)
        return -1;
    while (getline(&line, &len, file) != -1) {
        nb_rows++;
    }
    fclose(file);
    free(line);
    return nb_rows - 1;
}
