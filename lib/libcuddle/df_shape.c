/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "dataframe.h"

dataframe_shape_t *df_shape(dataframe_t *df)
{
    dataframe_shape_t *shape = malloc(sizeof(dataframe_shape_t));

    shape->nb_columns = df->nb_cols;
    shape->nb_rows = df->nb_rows;
    return shape;
}
