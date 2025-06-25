/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

int count_values(dataframe_t *df, int col)
{
    int count = 0;

    for (int row = 0; row < df->nb_rows; row++) {
        if (df->data[row][col] != NULL)
            count++;
    }
    return count;
}

float get_mean(dataframe_t *df, int col, int tot)
{
    float mean = 0;
    float count = 0;

    for (int row = 0; row < df->nb_rows; row++) {
        if (df->column_types[col] == INT)
            count += *(int *)df->data[row][col];
        if (df->column_types[col] == UINT)
            count += *(unsigned int *)df->data[row][col];
        if (df->column_types[col] == FLOAT)
            count += *(float *)df->data[row][col];
    }
    if (tot > 0)
        mean = count / (float)tot;
    return mean;
}

float get_max(dataframe_t *df, int col)
{
    float max = 0;

    if (df->column_types[col] == INT)
        max = *(int *)df->data[0][col];
    if (df->column_types[col] == UINT)
        max = *(unsigned int *)df->data[0][col];
    if (df->column_types[col] == FLOAT)
        max = *(float *)df->data[0][col];
    for (int row = 0; row < df->nb_rows; row++) {
        if (df->column_types[col] == INT
            && *(int *)df->data[row][col] > max)
            max = *(int *)df->data[row][col];
        if (df->column_types[col] == UINT
            && *(unsigned int *)df->data[row][col] > max)
            max = *(unsigned int *)df->data[row][col];
        if (df->column_types[col] == FLOAT
            && *(float *)df->data[row][col] > max)
            max = *(float *)df->data[row][col];
    }
    return max;
}

float get_min(dataframe_t *df, int col)
{
    float min = 0;

    if (df->column_types[col] == INT)
        min = *(int *)df->data[0][col];
    if (df->column_types[col] == UINT)
        min = *(unsigned int *)df->data[0][col];
    if (df->column_types[col] == FLOAT)
        min = *(float *)df->data[0][col];
    for (int row = 0; row < df->nb_rows; row++) {
        if (df->column_types[col] == INT
            && *(int *)df->data[row][col] < min)
            min = *(int *)df->data[row][col];
        if (df->column_types[col] == UINT
            && *(unsigned int *)df->data[row][col] < min)
            min = *(unsigned int *)df->data[row][col];
        if (df->column_types[col] == FLOAT
            && *(float *)df->data[row][col] < min)
            min = *(float *)df->data[row][col];
    }
    return min;
}

float get_std(dataframe_t *df, int col, float mean, int tot)
{
    float std = 0;
    float sum_square = 0;

    for (int row = 0; row < df->nb_rows; row++) {
        if (df->column_types[col] == INT)
            sum_square += pow(*(int *)df->data[row][col] - mean, 2);
        if (df->column_types[col] == UINT)
            sum_square += pow(*(unsigned int *)df->data[row][col] - mean, 2);
        if (df->column_types[col] == FLOAT)
            sum_square += pow(*(float *)df->data[row][col] - mean, 2);
    }
    std = sqrt(sum_square / tot);
    return std;
}
