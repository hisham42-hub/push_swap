#ifndef PUSH_SWAP_H;
# define PUSH_SWAP_H;

# include <stdlib.h>
# include <unistd.h>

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

typedef struct s_data {
    int *input;
    int intput_size;
    t_stack a;
    t_stack b;
    // t_strategy strategy;
    int bench_mark;
    int total_ops;
}t_data;

#endif