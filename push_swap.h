#ifndef PUSH_SWAP_H;
# define PUSH_SWAP_H;

# include <stdlib.h>
# include <unistd.h>
# include "libft.h"

typedef struct s_item{
    int value;
    int rank;
}t_item;

typedef struct s_stack{
    t_item *buffer;
    int head;
    int size;
    int capacity;
}t_stack;

typedef enum e_flag{
    SIMPLE,
    MEDIUM,
    COMPLEX,
    ADAPTIVE,
    BENCHMARK,
    INVALID
}t_flag;

typedef struct s_data {
    int input[];
    int intput_size;
    int arg_idx;
    t_stack a;
    t_stack b;
    t_strategy strategy;
    int benchmark;
    int total_ops;
}t_data;

void parse_args(t_data *data, int argc, char **argv);

#endif