/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "dataframe.h"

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

void print_data_verif(dataframe_t *df, void *data, int cols)
{
    if (data == NULL) {
        printf("%-15s", "NULL");
        return;
    }
    if (df->column_types[cols] == STRING)
        printf("%-15s", (char *)data);
    if (df->column_types[cols] == INT)
        printf("%-15d", *(int *)data);
    if (df->column_types[cols] == UINT)
        printf("%-15u", *(unsigned int *)data);
    if (df->column_types[cols] == FLOAT)
        printf("%-15.2f", *(float *)data);
    if (df->column_types[cols] == BOOL)
        if (*(int *)data == 1)
            printf("%-15s", "true");
        else
            printf("%-15s", "false");
}

void print_data(dataframe_t *df)
{
    if (df == NULL) {
        printf("Dataframe is NULL\n");
        return;
    }
    for (int col_name = 0; col_name < df->nb_cols; col_name++)
        printf("%-15s", df->column_names[col_name]);
    printf("\n");
    for (int rows = 0; rows < df->nb_rows; rows++) {
        for (int cols = 0; cols < df->nb_cols; cols++) {
            print_data_verif(df, df->data[rows][cols], cols);
        }
        printf("\n");
    }
}
