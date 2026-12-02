#include "push_swap.h"

static int stack_transfer_top(t_stack *stack, t_stack *dst)
{
    t_item item;

    if (stack->size == 0)
        return (0);
    if (dst->size == dst->capacity)
        return (0);

    item = stack->buffer[stack->head];

    stack->head = (stack->head + 1) % stack->capacity;
    stack->size--;

    dst->head = (dst->head - 1 + dst->capacity)
        % dst->capacity;
    dst->buffer[dst->head] = item;
    dst->size++;

    return (1);
}

void pb(t_data *data)
{
    if (stack_transfer_top(&data->a, &data->b))
    {
        data->total_ops++;
        write(1, "pb\n", 3);
    }
}

void pa(t_data *data)
{
    if (stack_transfer_top(&data->b, &data->a))
    {
        data->total_ops++;
        write(1, "pa\n", 3);
    }
}