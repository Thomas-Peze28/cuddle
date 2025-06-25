/*
** EPITECH PROJECT, 2024
** my.h
** File description:
** h file
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <time.h>
#include <math.h>
#include <string.h>
#include <stdbool.h>

#ifndef DATAFRAME_
    #define DATAFRAME_

typedef enum {
    BOOL,
    INT,
    UINT,
    FLOAT,
    STRING,
    UNDEFINED
} column_type_t;

typedef struct {
    int nb_rows;
    int nb_cols;
    char **column_names;
    column_type_t *column_types;
    void ***data;
    char *separator;
} dataframe_t;

typedef struct dataframe_shape_s {
    int nb_rows;
    int nb_columns;
} dataframe_shape_t;

typedef struct groupby_args_s {
    dataframe_t *df;
    dataframe_t *grouped;
    const char **to_aggregate;
    void *(*aggregate_func)(void **, int);
} groupby_args_t;

int count_cols(const char *filepath, const char *separator);
int count_rows(const char *filepath);
void allocate_data_mem(dataframe_t *df);
char **get_column_names(const char *filepath, const char *separator);
void print_csv(const char *filepath);
char *remove_endline(char *str);
void insert_data(dataframe_t *df, void *data);
void print_data(dataframe_t *df);
void convert_to_int(dataframe_t *df, int i, int j, char *old_value);
void convert_to_float(dataframe_t *df, int i, int j, char *old_value);
void convert_to_bool(dataframe_t *df, int i, int j, char *old_value);
void convert_to_uint(dataframe_t *df, int i, int j, char *old_value);
int is_str_is_int(char *str);
int is_str_is_float(char *str);
int is_str_is_str(char *str);
int is_str_is_bool(char *str);
int is_str_is_uint(char *str);
char *witch_type(int type);
void copy_value_type_filtered_string(dataframe_t *filtered, dataframe_t *df,
    int *indices);
void copy_value_type_filtered_int(dataframe_t *filtered, dataframe_t *df,
    int *indices);
void copy_value_type_filtered_float(dataframe_t *filtered, dataframe_t *df,
    int *indices);
void copy_value_type_filtered_bool(dataframe_t *filtered, dataframe_t *df,
    int *indices);
void copy_value_type_filtered_uint(dataframe_t *filtered, dataframe_t *df,
    int *indices);
void copy_value_type(dataframe_t *head, dataframe_t *df, int i, int j);
int copy_value_to(dataframe_t *head, dataframe_t *df,
    int from[2], int to[2]);
column_type_t detect_column_type(char **column_values, int nb_rows);
void free_unecessary(dataframe_t *df);
void print_str_array(char **array);
void print_csv(const char *filepath);
void print_data(dataframe_t *df);
column_type_t determinate_value_type(char *data);
void init_dataframe(dataframe_t *df, const char *filepath,
    const char *separator);
void convert_data(dataframe_t *df);
void free_array(char **array);
void init_dataframe_copy(dataframe_t *head, dataframe_t *df, int nb_rows);
void copy_column_names(dataframe_t *head, dataframe_t *df);
int count_values(dataframe_t *df, int col);
float get_mean(dataframe_t *df, int col, int tot);
float get_max(dataframe_t *df, int col);
float get_min(dataframe_t *df, int col);
float get_std(dataframe_t *df, int col, float mean, int tot);
void copy_values(dataframe_t *head, dataframe_t *df, int nb_rows);
int get_column(dataframe_t *df, const char *column_name);

dataframe_t *df_read_csv(const char *filepath, const char *separator);
int df_write_csv(dataframe_t *df, const char *filename);
void df_info(dataframe_t *df);
dataframe_t *df_head(dataframe_t *df, int nb_rows);
dataframe_t *df_tail(dataframe_t *df, int nb_rows);
void **df_get_unique_values(dataframe_t *dataframe, const char *column);
void df_free(dataframe_t *dataframe);
void **df_get_values(dataframe_t *dataframe, const char *column);
void *df_get_value(dataframe_t *dataframe, int row, const char *column);
dataframe_shape_t df_shape(dataframe_t *df);
void df_describe(dataframe_t *df);
dataframe_t *df_apply(dataframe_t *df, const char *column,
    void *(*apply_func)(void *value));
dataframe_t *df_to_type(dataframe_t *df, const char *column,
    column_type_t downcast);
dataframe_t *df_filter(dataframe_t *df, const char *columnn,
    bool (*filter_func)(void *value));
int error_handling(dataframe_t *df, FILE *file);
dataframe_t *df_sort(dataframe_t *df, const char *column,
    bool (*sort_funct)(void *value1, void *value2));
dataframe_t *df_groupby(dataframe_t *df,
    const char *aggregate_by,
    const char **to_aggregate,
    void *(*aggregate_func)(void **values, int nb_values));
bool compare_value(void *value1, void *value2, column_type_t type);
int array_length(void **array);
dataframe_t *df_copy(dataframe_t *df);
int is_all_column_exist(dataframe_t *df,
    const char **to_aggregate);
int set_groupby(dataframe_t *df, dataframe_t *grouped,
    const char *aggregate_by, void **uniques_values);
int set_columns_names(dataframe_t *df, const char *aggregate_by,
    const char **to_aggregate);
int set_columns(dataframe_t *df, dataframe_t *grouped,
    const char *aggregate_by, const char **to_aggregate);
void convert_string_to_num(void **data, column_type_t from, column_type_t to);
void convert_int_to_num(void **data, column_type_t from, column_type_t to);
void convert_float_to_num(void **data, column_type_t from, column_type_t to);
void convert_bool(void **data, column_type_t from, column_type_t to);
void convert_string_to_bool(void **data, column_type_t from, column_type_t to);

#endif /* DATAFRAME_ */
