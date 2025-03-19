/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "my.h"
#include "cuddle.h"

int main(int ac, char **argv)
{
    dataframe_t *df = df_read_csv(argv[1], ";");
    dataframe_t *head = df_head(df, 3);

    if (ac == 3)
        df_write_csv(df, argv[2]);
    //printf("Value str : %s\n", (char *)df->data[0][0]);
    //printf("Value int : %d\n", *(int *)df->data[0][1]);
    //printf("Value str2 : %s\n", (char *)df->data[0][2]);
    //printf("Value float : %f\n", *(float *)df->data[0][3]);
    df_info(df);
    df_info(head);
    return 0;
}
