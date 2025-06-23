/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

void column_info(dataframe_t *df, int col)
{
    int tot = count_values(df, col);
    float mean = get_mean(df, col, tot);
    float min = get_min(df, col);
    float max = get_max(df, col);
    float std = get_std(df, col, mean, tot);

    printf("Count: %d\n", tot);
    printf("Mean: %.2f\n", mean);
    printf("Std: %.2f\n", std);
    printf("Min: %.2f\n", min);
    printf("Max: %.2f\n", max);
}

void df_describe(dataframe_t *df)
{
    for (int col = 0; col < df->nb_cols; col++) {
        if (df->column_types[col] == INT || df->column_types[col] == FLOAT
            || df->column_types[col] == UINT) {
            printf("Column: %s\n", df->column_names[col]);
            column_info(df, col);
        }
    }
}
