#include "push_swap.h"

void compute_disorder (t_data *data)
{
    long mistake;
    long total_pairs;
    int i;
    int j;

    mistake = 0;
    total_pairs = 0;
    i = 0;
    if(data->a.size <= 1)
        return;
    while(i < data->a.size - 1)
    {
        j = i + 1;
        while(j < data->a.size)
        {
            total_pairs += 1;
            if(data->a.buffer[i].value > data->a.buffer[j].value)
                mistake += 1;
            j++;
        }
        i++;
    }
    data->disorder = (double)mistake / total_pairs;
}
