/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

int count_valid_value(dataframe_t *df, int col,
    bool (*filter_func)(void *value))
{
    int count = 0;

    for (int row = 0; row < df->nb_rows; row++) {
        if (filter_func(df->data[row][col]) == true)
            count++;
    }
    return count;
}

void copy_value_type_filtered(dataframe_t *filtered, dataframe_t *df,
    int *indices)
{
    switch (df->column_types[indices[1]]) {
        case STRING:
            copy_value_type_filtered_string(filtered, df, indices);
            break;
        case INT:
            copy_value_type_filtered_int(filtered, df, indices);
            break;
        case FLOAT:
            copy_value_type_filtered_float(filtered, df, indices);
            break;
        case BOOL:
            copy_value_type_filtered_bool(filtered, df, indices);
            break;
        case UINT:
            copy_value_type_filtered_uint(filtered, df, indices);
            break;
        default:
            break;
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
    int count = 0;
    dataframe_t *filtered = NULL;

    if (col == -1)
        return NULL;
    count = count_valid_value(df, col, filter_func);
    filtered = malloc(sizeof(dataframe_t));
    if (filtered == NULL || column == NULL || filter_func == NULL) {
        free(filtered);
        return NULL;
    }
    init_dataframe_copy(filtered, df, count);
    copy_column_names(filtered, df);
    copy_values_filtered(filtered, df, col, filter_func);
    return filtered;
}
