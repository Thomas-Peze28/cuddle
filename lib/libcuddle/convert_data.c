/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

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

void convert_to_uint(dataframe_t *df, int i, int j, char *old_value)
{
    unsigned int *uint_value = malloc(sizeof(unsigned int));

    if (uint_value == NULL)
        return;
    *uint_value = (unsigned int)atoi(old_value);
    free(df->data[i][j]);
    df->data[i][j] = uint_value;
}
