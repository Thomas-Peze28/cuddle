/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "cuddle.h"

void copy_column_names(dataframe_t *head, dataframe_t *df)
{
    int i = 0;
    
    while (df->column_names[i] != NULL) {
        head->column_names[i] = strdup(df->column_names[i]);
        i++;
    }
}

void init_dataframe_head(dataframe_t *head, dataframe_t *df, int nb_rows)
{
    head->separator = strdup(df->separator);

    head->nb_cols = df->nb_cols;
    head->nb_rows = nb_rows;
    head->column_types = malloc(sizeof(column_type_t) * df->nb_cols);
    for (int i = 0; i < head->nb_cols; i++)
        head->column_types[i] = df->column_types[i];
    allocate_data_mem(head);
}

dataframe_t *df_head(dataframe_t *df, int nb_rows)
{
    dataframe_t *head = malloc(sizeof(dataframe_t));

    copy_column_names(head, df);
    init_dataframe_head(head, df, nb_rows);
    printf("\nHEAD :\n");
    print_data(head);
    printf("\n");
    return head;
}
