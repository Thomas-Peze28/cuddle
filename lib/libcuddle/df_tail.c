/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

void copy_tail_int(dataframe_t *head, dataframe_t *df, int indices[3])
{
    int i = indices[0];
    int j = indices[1];
    int start_row = indices[2];

    head->data[i][j] = malloc(sizeof(int));
    *(int *)head->data[i][j] = *(int *)df->data[start_row + i][j];
}

void copy_tail_float(dataframe_t *head, dataframe_t *df, int indices[3])
{
    int i = indices[0];
    int j = indices[1];
    int start_row = indices[2];

    head->data[i][j] = malloc(sizeof(float));
    *(float *)head->data[i][j] = *(float *)df->data[start_row + i][j];
}

void copy_value_type_tail(dataframe_t *head, dataframe_t *df, int indices[3])
{
    int i = indices[0];
    int j = indices[1];
    int start_row = indices[2];

    if (df->column_types[j] == STRING)
        head->data[i][j] = strdup(df->data[start_row + i][j]);
    if (df->column_types[j] == INT)
        copy_tail_int(head, df, indices);
    if (df->column_types[j] == FLOAT)
        copy_tail_float(head, df, indices);
    if (df->column_types[j] == BOOL) {
        head->data[i][j] = malloc(sizeof(int));
        *(int *)head->data[i][j] = *(int *)df->data[start_row + i][j];
    }
    if (df->column_types[j] == UINT) {
        head->data[i][j] = malloc(sizeof(unsigned int));
        *(unsigned int *)head->data[i][j] =
            *(unsigned int *)df->data[start_row + i][j];
    }
}

void copy_data(dataframe_t *new_df, dataframe_t *df, int nb_rows)
{
    int start_row = df->nb_rows - nb_rows;
    int indices[3];

    for (int i = 0; i < nb_rows; i++) {
        for (int j = 0; j < df->nb_cols; j++) {
            indices[0] = i;
            indices[1] = j;
            indices[2] = start_row;
            copy_value_type_tail(new_df, df, indices);
        }
    }
}

dataframe_t *df_tail(dataframe_t *df, int nb_rows)
{
    dataframe_t *new_df = NULL;

    if (!df || nb_rows <= 0)
        return NULL;
    if (nb_rows > df->nb_rows)
        return df_copy(df);
    new_df = malloc(sizeof(dataframe_t));
    if (!new_df)
        return NULL;
    init_dataframe_copy(new_df, df, nb_rows);
    copy_column_names(new_df, df);
    copy_data(new_df, df, nb_rows);
    return new_df;
}
