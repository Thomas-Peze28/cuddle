/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

void copy_column_names(dataframe_t *head, dataframe_t *df)
{
    int i = 0;

    while (df->column_names[i] != NULL) {
        head->column_names[i] = strdup(df->column_names[i]);
        i++;
    }
    head->column_names[i] = NULL;
}

void copy_value_type(dataframe_t *head, dataframe_t *df, int i, int j)
{
    if (df->column_types[j] == STRING)
        head->data[i][j] = strdup(df->data[i][j]);
    if (df->column_types[j] == INT) {
        head->data[i][j] = malloc(sizeof(int));
        *(int *)head->data[i][j] = *(int *)df->data[i][j];
    }
    if (df->column_types[j] == FLOAT) {
        head->data[i][j] = malloc(sizeof(float));
        *(float *)head->data[i][j] = *(float *)df->data[i][j];
    }
    if (df->column_types[j] == BOOL) {
        head->data[i][j] = malloc(sizeof(int));
        *(int *)head->data[i][j] = *(int *)df->data[i][j];
    }
    if (df->column_types[j] == UINT) {
        head->data[i][j] = malloc(sizeof(unsigned int));
        *(unsigned int *)head->data[i][j] = *(unsigned int *)df->data[i][j];
    }
}

void copy_values(dataframe_t *head, dataframe_t *df, int nb_rows)
{
    for (int i = 0; i < nb_rows; i++) {
        for (int j = 0; j < df->nb_cols; j++) {
            copy_value_type(head, df, i, j);
        }
    }
}

void init_dataframe_copy(dataframe_t *head, dataframe_t *df, int nb_rows)
{
    head->separator = strdup(df->separator);
    head->nb_cols = df->nb_cols;
    head->nb_rows = nb_rows;
    head->column_names = malloc(sizeof(char *) * (df->nb_cols + 1));
    head->column_types = malloc(sizeof(column_type_t) * df->nb_cols);
    for (int i = 0; i < head->nb_cols; i++)
        head->column_types[i] = df->column_types[i];
    allocate_data_mem(head);
}

dataframe_t *df_head(dataframe_t *df, int nb_rows)
{
    dataframe_t *head = NULL;

    if (nb_rows <= 0)
        return NULL;
    if (nb_rows > df->nb_rows)
        return df_copy(df);
    head = malloc(sizeof(dataframe_t));
    if (!head)
        return NULL;
    init_dataframe_copy(head, df, nb_rows);
    copy_column_names(head, df);
    copy_values(head, df, nb_rows);
    return head;
}
