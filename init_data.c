#include "push_swap.h"

void init_data (t_data *data)
{
    data->arg_idx = 1;
    data->a.buffer = NULL;
    data->a.head = 0;
    data->a.size = 0;
    data->a.capacity = 0;
    data->b.buffer = NULL;
    data->b.head = 0;
    data->b.size = 0;
    data->b.capacity = 0;
    data->strategy = ADAPTIVE;
    data->strategy_set = 0;
    data->benchmark = 0;
    data->total_ops = 0;
    data->disorder = 0.0;
}