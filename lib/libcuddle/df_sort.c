/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

void *get_value(dataframe_t *df, int row, int col)
{
    if (row < 0 || row >= df->nb_rows || col < 0 || col >= df->nb_cols)
        return NULL;
    return df->data[row][col];
}

int swap_rows(dataframe_t *df, int row1, int row2)
{
    void **temp = df->data[row1];

    df->data[row1] = df->data[row2];
    df->data[row2] = temp;
    return 0;
}

int sort_data(dataframe_t *sorted, int col,
    bool (*sort_funct)(void *value1, void *value2))
{
    for (int i = 0; i < sorted->nb_rows - 1; i++) {
        if (sort_funct(get_value(sorted, i, col),
            get_value(sorted, i + 1, col))) {
            swap_rows(sorted, i, i + 1);
        }
    }
    return 0;
}

bool is_sorted(dataframe_t *df, const char *column,
    bool (*sort_funct)(void *value1, void *value2))
{
    int col = get_column(df, column);

    for (int i = 0; i < df->nb_rows - 1; i++) {
        if (sort_funct(get_value(df, i, col), get_value(df, i + 1, col))) {
            return false;
        }
    }
    return true;
}

dataframe_t *df_sort(dataframe_t *df, const char *column,
    bool (*sort_funct)(void *value1, void *value2))
{
    dataframe_t *sorted = malloc(sizeof(dataframe_t));
    int col = get_column(df, column);

    if (col == -1 || sort_funct == NULL || df == NULL || sorted == NULL)
        return NULL;
    init_dataframe_copy(sorted, df, df->nb_rows);
    copy_column_names(sorted, df);
    copy_values(sorted, df, df->nb_rows);
    while (!is_sorted(sorted, column, sort_funct)) {
        sort_data(sorted, col, sort_funct);
    }
    return sorted;
}
