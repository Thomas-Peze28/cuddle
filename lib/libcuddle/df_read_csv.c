/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "dataframe.h"

char **split_line(dataframe_t *df, char *line, const char *separator)
{
    char **array = malloc(sizeof(char *) * (df->nb_cols + 1));
    char *token = NULL;
    int i = 0;

    for (; i < df->nb_cols; i++) {
        token = strsep(&line, separator);
        if (token == NULL || *token == '\0') {
            array[i] = strdup("");
        } else {
            remove_endline(token);
            array[i] = strdup(token);
        }
    }
    array[i] = NULL;
    return array;
}

int set_column_type(dataframe_t *df, column_type_t type, int i)
{
    if (df->column_types[i] == UNDEFINED) {
        df->column_types[i] = type;
    } else if (df->column_types[i] != type)
        df->column_types[i] = STRING;
    return 0;
}

int read_file(dataframe_t *df, const char *separator, FILE *file)
{
    int count_line = 0;
    column_type_t type = UNDEFINED;
    char **values = NULL;
    char *line = NULL;
    size_t len = 0;

    if (getline(&line, &len, file) != -1)
        df->column_names = split_line(df, line, separator);
    while (getline(&line, &len, file) != -1) {
        values = split_line(df, line, separator);
        for (int i = 0; i < df->nb_cols; i++) {
            df->data[count_line][i] = strdup(values[i]);
        }
        count_line++;
        free_array(values);
    }
    free(line);
}

void detect_all_column_types(dataframe_t *df)
{
    char **col_values = malloc(sizeof(char *) * df->nb_rows);

    for (int col = 0; col < df->nb_cols; col++) {
        for (int row = 0; row < df->nb_rows; row++)
            col_values[row] = df->data[row][col];
        df->column_types[col] = detect_column_type(col_values, df->nb_rows);
    }
    free(col_values);
}

dataframe_t *df_read_csv(const char *filepath, const char *separator)
{
    dataframe_t *df = malloc(sizeof(dataframe_t));
    FILE *file = fopen(filepath, "r");

    if (error_handling(df, file) == 84)
        return NULL;
    if (separator == NULL)
        separator = ",";
    init_dataframe(df, filepath, separator);
    read_file(df, separator, file);
    detect_all_column_types(df);
    convert_data(df);
    fclose(file);
    return df;
}
