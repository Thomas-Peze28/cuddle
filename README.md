# cuddle

A small pandas-like dataframe library written in C, to load, explore and transform CSV data.

![C](https://img.shields.io/badge/C-00599C?style=flat&logo=c&logoColor=white)
![Epitech](https://img.shields.io/badge/Epitech-1st%20year-0B5AB4?style=flat)

> Epitech project · 1st year (2024–2025) · Team of 2

## About

cuddle ("Code Your Own Panda") recreates a subset of Python's [pandas](https://pandas.pydata.org/) in C. It reads a CSV file into a `dataframe_t`, detects the type of each column, and provides functions to inspect, filter, sort, group and convert the data. It is built as a static library, `libcuddle.a`.

## Features

- CSV reading and writing, with a custom separator
- Automatic column type detection: `BOOL`, `INT`, `UINT`, `FLOAT`, `STRING`
- Inspection: `df_head`, `df_tail`, `df_shape`, `df_info`, `df_describe` (count, mean, std, min, max)
- Access: `df_get_value`, `df_get_values`, `df_get_unique_values`
- Transformation: `df_filter`, `df_sort`, `df_groupby`, `df_apply`, `df_to_type`
- Memory management: `df_copy`, `df_free`

## Getting started

### Requirements

- GCC and Make

### Build

```bash
make
```

This builds `libcuddle.a` (and the `libmy` helper library) and copies the `dataframe.h` header into `include/`.

### Usage

```c
#include "dataframe.h"

int main(void)
{
    dataframe_t *df = df_read_csv("data.csv", NULL);
    dataframe_t *head = df_head(df, 5);

    df_info(df);
    df_describe(df);
    df_write_csv(head, "head.csv");
    df_free(head);
    df_free(df);
    return 0;
}
```

```bash
gcc main.c -I./include -L. -lcuddle -L./lib -lmy -lm -o my_program
```

## API

| Function | Description |
|----------|-------------|
| `df_read_csv(path, separator)` | Load a CSV file (`NULL` separator means `,`) |
| `df_write_csv(df, path)` | Write a dataframe to a CSV file |
| `df_head(df, n)` / `df_tail(df, n)` | First / last `n` rows |
| `df_shape(df)` | Number of rows and columns |
| `df_info(df)` | Column names and types |
| `df_describe(df)` | Statistics of the numeric columns |
| `df_get_value(df, row, column)` | One value |
| `df_get_values(df, column)` | All values of a column |
| `df_get_unique_values(df, column)` | Distinct values of a column |
| `df_filter(df, column, func)` | Rows for which `func` returns true |
| `df_sort(df, column, func)` | Rows sorted with a comparison function |
| `df_groupby(df, by, columns, func)` | Group rows and aggregate columns |
| `df_apply(df, column, func)` | Apply a function to every value of a column |
| `df_to_type(df, column, type)` | Convert a column to another type |
| `df_copy(df)` / `df_free(df)` | Copy / free a dataframe |

## Project structure

```
.
├── lib/
│   ├── libcuddle/    # the dataframe library
│   └── my/           # C utility library (libmy)
└── include/          # public headers
```

## Authors

- Thomas Pezé ([@Thomas-Peze28](https://github.com/Thomas-Peze28))
- Tom Baes ([@tombaes](https://github.com/tombaes))
