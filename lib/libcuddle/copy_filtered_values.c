/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "dataframe.h"

void copy_value_type_filtered_string(dataframe_t *filtered, dataframe_t *df,
    int *indices)
{
    int i = indices[0];
    int j = indices[1];
    int filtered_row = indices[2];

    filtered->data[filtered_row][j] = strdup(df->data[i][j]);
}

void copy_value_type_filtered_int(dataframe_t *filtered, dataframe_t *df,
    int *indices)
{
    int i = indices[0];
    int j = indices[1];
    int filtered_row = indices[2];

    filtered->data[filtered_row][j] = malloc(sizeof(int));
    *(int *)filtered->data[filtered_row][j] = *(int *)df->data[i][j];
}

void copy_value_type_filtered_float(dataframe_t *filtered, dataframe_t *df,
    int *indices)
{
    int i = indices[0];
    int j = indices[1];
    int filtered_row = indices[2];

    filtered->data[filtered_row][j] = malloc(sizeof(float));
    *(float *)filtered->data[filtered_row][j] = *(float *)df->data[i][j];
}

void copy_value_type_filtered_bool(dataframe_t *filtered, dataframe_t *df,
    int *indices)
{
    int i = indices[0];
    int j = indices[1];
    int filtered_row = indices[2];

    filtered->data[filtered_row][j] = malloc(sizeof(int));
    *(int *)filtered->data[filtered_row][j] = *(int *)df->data[i][j];
}

void copy_value_type_filtered_uint(dataframe_t *filtered, dataframe_t *df,
    int *indices)
{
    int i = indices[0];
    int j = indices[1];
    int filtered_row = indices[2];

    filtered->data[filtered_row][j] = malloc(sizeof(unsigned int));
    *(unsigned int *)filtered->data[filtered_row][j] =
        *(unsigned int *)df->data[i][j];
}
