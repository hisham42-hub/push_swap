#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include "libft/libft.h"

typedef enum e_flag{
    SIMPLE,
    MEDIUM,
    COMPLEX,
    ADAPTIVE,
    BENCHMARK,
    INVALID
}t_flag;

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
    t_stack a;
    t_stack b;
    t_flag strategy;
    int arg_idx;
    int strategy_set;
    int benchmark;
    int total_ops;
    float disorder;
}t_data;

void free_split(char **nums);
void	exit_error(t_data *data);
void init_data (t_data *data);
void parse_flags (t_data *data, int argc, char **argv);
void parse_input (t_data *data, int argc, char **argv);
void    validate_stack (t_data *data);
void compute_disorder (t_data *data);
void strategy_selector (t_data *data);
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