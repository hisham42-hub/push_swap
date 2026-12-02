#include "push_swap.h"

static void stack_reverse_rotate(t_stack *stack)
{
    int last;
    int new_head;

    if (stack->size < 2)
        return ;
    last = (stack->head + stack->size - 1) % stack->capacity;
    new_head = (stack->head - 1 + stack->capacity)
        % stack->capacity;
    stack->buffer[new_head] = stack->buffer[last];
    stack->head = new_head;
}

void rra(t_data *data)
{
    if (data->a.size < 2)
        return ;
    stack_reverse_rotate(&data->a);
    data->total_ops++;
    write(1, "ra\n", 3);
}

void rrb(t_data *data)
{
    if (data->b.size < 2)
        return ;
    stack_reverse_rotate(&data->b);
    data->total_ops++;
    write(1, "ra\n", 3);
}

void rrr(t_data *data)
{
    if (data->b.size < 2 || data->a.size < 2)
        return ;
    stack_reverse_rotate(&data->b);
    stack_reverse_rotate(&data->a);
    data->total_ops += 2;
    write(1, "ra\n", 3);
}