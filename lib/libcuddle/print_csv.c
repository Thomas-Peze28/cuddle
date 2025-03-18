/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "cuddle.h"

void print_str_array(char **array)
{
    for (int i = 0; array[i] != NULL; i++) {
        printf("%s\n", array[i]);
    }
}

void print_csv(const char *filepath)
{
    FILE *file = fopen(filepath, "r");
    char *line = NULL;
    size_t len = 0;

    if (file == NULL)
        return;
    while (getline(&line, &len, file) != -1) {
        printf("%s", line);
    }
}

void print_data_verif(void *data)
{
    if (data != NULL)
        printf("%-10s", (char *)data);
}

void print_data(dataframe_t *df)
{
    for (int col_name = 0; col_name < df->nb_cols; col_name++)
        printf("%-10s", df->column_names[col_name]);
    printf("\n");
    for (int rows = 0; rows < df->nb_rows; rows++) {
        for (int cols = 0; cols < df->nb_cols; cols++) {
            print_data_verif(df->data[rows][cols]);
        }
        printf("\n");
    }
}
