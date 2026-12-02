#include "push_swap.h"

static void stack_rotate(t_stack *stack)
{
    int tail;
    t_item item;

    if (stack->size < 2)
        return ;
    tail = (stack->head + stack->size) % stack->capacity;
    item = stack->buffer[stack->head];
    stack->buffer[tail] = item;
    stack->head = (stack->head + 1) % stack->capacity;
}

void ra(t_data *data)
{
    if (data->a.size < 2)
        return ;
    stack_rotate(&data->a);
    data->total_ops++;
    write(1, "ra\n", 3);
}

void rb(t_data *data)
{
    if (data->b.size < 2)
        return ;
    stack_rotate(&data->b);
    data->total_ops++;
    write(1, "ra\n", 3);
}

void rr(t_data *data)
{
    if (data->b.size < 2 || data->a.size < 2)
        return ;
    stack_rotate(&data->b);
    stack_rotate(&data->a);
    data->total_ops += 2;
    write(1, "ra\n", 3);
}