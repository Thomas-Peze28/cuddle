/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "cuddle.h"

void convert_to_int(dataframe_t *df, int i, int j, char *old_value)
{
    int *int_value = malloc(sizeof(int));

    if (int_value == NULL)
        return;
    *int_value = atoi(old_value);
    free(df->data[i][j]);
    df->data[i][j] = int_value;
}

void convert_to_float(dataframe_t *df, int i, int j, char *old_value)
{
    float *float_value = malloc(sizeof(float));

    if (float_value == NULL)
        return;
    *float_value = atof(old_value);
    free(df->data[i][j]);
    df->data[i][j] = float_value;
}

void convert_to_bool(dataframe_t *df, int i, int j, char *old_value)
{
    int *int_value = malloc(sizeof(int));

    if (int_value == NULL)
        return;
    if (strcmp(old_value, "true") == 0)
        *int_value = 1;
    if (strcmp(old_value, "false") == 0)
        *int_value = 0;
    free(df->data[i][j]);
    df->data[i][j] = int_value;
}

void converting(dataframe_t *df, char *old_value, int i, int j)
{
    if (strlen(old_value) == 0)
        return;
    if (df->column_types[j] == INT)
        convert_to_int(df, i, j, old_value);
    if (df->column_types[j] == FLOAT)
        convert_to_float(df, i, j, old_value);
    if (df->column_types[j] == BOOL)
        convert_to_bool(df, i, j, old_value);
}

void convert_data(dataframe_t *df)
{
    char *old_value = NULL;

    for (int i = 0; i < df->nb_rows; i++) {
        for (int j = 0; j < df->nb_cols; j++) {
            old_value = df->data[i][j];
            converting(df, old_value, i, j);
        }
    }
}
