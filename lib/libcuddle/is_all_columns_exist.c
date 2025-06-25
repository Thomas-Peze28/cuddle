/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

int is_all_column_exist(dataframe_t *df,
    const char **to_aggregate)
{
    for (int i = 0; to_aggregate[i]; i++) {
        if (get_column(df, to_aggregate[i]) == -1)
            return -1;
    }
    return 0;
}
