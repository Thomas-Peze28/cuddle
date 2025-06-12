/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

void converting_type(void **data, column_type_t from, column_type_t to)
{
    int value_i = 0;
    float value_f = 0;

    if (from == INT && to == FLOAT) {
        value_i = *(int *)(*data);
        free(*data);
        *data = malloc(sizeof(float));
        *(float *)(*data) = (float)value_i;
    }
    if (from == FLOAT && to == INT) {
        value_f = *(float *)(*data);
        free(*data);
        *data = malloc(sizeof(int));
        *(int *)(*data) = (int)value_f;
    }
    if (from == STRING && to == INT)
        *(int *)(*data) = atoi((char *)(*data));
    if (from == STRING && to == FLOAT)
        *(float *)(*data) = atof((char *)(*data));
}

dataframe_t *df_to_type(dataframe_t *df, const char *column,
    column_type_t downcast)
{
    dataframe_t *to_type = malloc(sizeof(dataframe_t));
    int col = get_column(df, column);

    if (to_type == NULL || column == NULL)
        return NULL;
    init_dataframe_copy(to_type, df, df->nb_rows);
    copy_column_names(to_type, df);
    copy_values(to_type, df, df->nb_rows);
    to_type->column_types[col] = downcast;
    for (int row = 0; row < df->nb_rows; row++)
        converting_type(&(to_type->data[row][col]),
            df->column_types[col], downcast);
    return to_type;
}
