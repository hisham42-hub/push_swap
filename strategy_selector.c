#include "push_swap.h"

static void sort_adaptive(t_data *data)
{
    if(data->disorder < 0.2)
        sort_simple(data);
    else if(data->disorder < 0.5)
        sort_medium(data);
    else
        sort_complex(data);
}

void strategy_selector (t_data *data)
{
    if(data->a.size <= 1 || data->disorder == 0.0)
        return;
    if(data->strategy == SIMPLE)
        sort_simple(data);
    else if(data->strategy == MEDIUM)
        sort_medium(data);
    else if(data->strategy == COMPLEX)
        sort_complex(data);
    else if(data->strategy == ADAPTIVE)
        sort_adaptive(data);
}