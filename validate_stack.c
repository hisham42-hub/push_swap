#include "push_swap.h"

static void   copy_stack(t_item *temp, t_data *data)
{
    int     i;

    i = 0;
    while (i < data->a.size)
    {
        temp[i].value = data->a.buffer[i].value;
        temp[i].rank = i;
        i++;
    }
}

static void sort_temp(t_item *temp, int size)
{
    int     gap;
    int     i;
    int     j;
    t_item  curr;

    gap = size / 2;
    while (gap > 0)
    {
        i = gap;
        while (i < size)
        {
            curr = temp[i];
            j = i;
            while (j >= gap && temp[j - gap].value > curr.value)
            {
                temp[j] = temp[j - gap];
                j -= gap;
            }
            temp[j] = curr;
            i++;
        }
        gap /= 2;
    }
}

static void check_and_rank(t_item *temp, t_data *data)
{
    int i;

    i = 0;
    while (i < data->a.size)
    {
        if (i > 0 && temp[i].value == temp[i - 1].value)
        {
            free(temp);
            exit_error(data);
        }
        data->a.buffer[temp[i].rank].rank = i;
        i++;
    }
}

void    validate_stack (t_data *data)
{
    t_item *temp;

    if(data->a.size < 2)
        return;
    temp = malloc(sizeof(t_item) * data->a.size);
    if(!temp)
        exit_error(data);
    copy_stack(temp, data);
    sort_temp(temp, data->a.size);
    check_and_rank(temp, data);
    free(temp);
}