#include "push_swap.h"

static void stack_swap_top(t_stack *stack)
{
    t_item temp;
    int next;

    if (stack->size < 2)
        return ;
    next = (stack->head + 1) % stack->capacity;
    temp = stack->buffer[stack->head];
    stack->buffer[stack->head] = stack->buffer[next];
    stack->buffer[next] = temp;
}

void sa(t_data *data)
{
    if (data->a.size < 2)
        return ;
    stack_swap_top(&data->a);
    data->total_ops++;
    write(1, "sa\n", 3);
}

void sb(t_data *data)
{
    if (data->b.size < 2)
        return ;
    stack_swap_top(&data->b);
    data->total_ops++;
    write(1, "sb\n", 3);
}

void ss(t_data *data)
{
    if (data->a.size < 2 && data->b.size < 2)
        return ;
    stack_swap_top(&data->a);
    stack_swap_top(&data->b);
    data->total_ops++;
    write(1, "ss\n", 3);
}