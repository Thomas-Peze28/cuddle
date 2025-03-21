/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "cuddle.h"

int count_valid_value(dataframe_t *df, int col,
    bool (*filter_func)(void *value))
{
    int count = 0;

    for (int row = 0; row < df->nb_rows; row++) {
        if (filter_func(df->data[row][col]) == true)
            count++;
    }
    printf("Count valid : %d\n", count);
    return count;
}

void copy_value_type_filtered(dataframe_t *filtered, dataframe_t *df,
    int *indices)
{
    int i = indices[0];
    int j = indices[1];
    int filtered_row = indices[2];

    if (df->column_types[j] == STRING)
        filtered->data[filtered_row][j] = strdup(df->data[i][j]);
    if (df->column_types[j] == INT) {
        filtered->data[filtered_row][j] = malloc(sizeof(int));
        *(int *)filtered->data[filtered_row][j] = *(int *)df->data[i][j];
    }
    if (df->column_types[j] == FLOAT) {
        filtered->data[filtered_row][j] = malloc(sizeof(float));
        *(float *)filtered->data[filtered_row][j] = *(float *)df->data[i][j];
    }
    if (df->column_types[j] == BOOL) {
        filtered->data[filtered_row][j] = malloc(sizeof(int));
        *(int *)filtered->data[filtered_row][j] = *(int *)df->data[i][j];
    }
}

void replace_loop(int *indices, dataframe_t *df, dataframe_t *filtered, int i)
{
    for (int j = 0; j < filtered->nb_cols; j++) {
        indices[0] = i;
        indices[1] = j;
        copy_value_type_filtered(filtered, df, indices);
    }
}

void copy_values_filtered(dataframe_t *filtered, dataframe_t *df, int col,
    bool (*filter_func)(void *value))
{
    int filtered_row = 0;
    int indices[3];

    for (int i = 0; i < df->nb_rows; i++) {
        if (filter_func(df->data[i][col]) == true) {
            indices[2] = filtered_row;
            replace_loop(indices, df, filtered, i);
            filtered_row++;
        }
    }
}

dataframe_t *df_filter(dataframe_t *df, const char *column,
    bool (*filter_func)(void *value))
{
    int col = get_column(df, column);
    int count = count_valid_value(df, col, filter_func);
    dataframe_t *filtered = malloc(sizeof(dataframe_t));

    init_dataframe_copy(filtered, df, count);
    copy_column_names(filtered, df);
    copy_values_filtered(filtered, df, col, filter_func);
    return filtered;
}
