#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include "libft/libft.h"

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
    int arg_idx;
    t_stack a;
    t_stack b;
    t_flag strategy;
    int strategy_set;
    int benchmark;
    int total_ops;
}t_data;

void	exit_error(t_data *data);
int is_flag(char *argv);
int is_num (char *argv);
t_flag validate_flag (char *argv);
void parse_args(t_data *data, int argc, char **argv);
void sa(t_data *data);
void sb(t_data *data);
void ss(t_data *data);
void ra(t_data *data);
void rb(t_data *data);
void rr(t_data *data);
void rra(t_data *data);
void rrb(t_data *data);
void rrr(t_data *data);

#endif