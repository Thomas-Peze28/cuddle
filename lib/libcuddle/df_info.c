/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "cuddle.h"

void df_info(dataframe_t *df)
{
    printf("%d columns:\n", df->nb_cols);
    for (int i = 0; i < df->nb_cols; i++) {
        printf(" - |%s|: |%s|\n", df->column_names[i],
            witch_type(df->column_types[i]));
    }
}
