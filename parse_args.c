#include "push_swap.h"

static void parse_input (t_data *data, int argc, char **argv)
{
    int *idx;
    int j;
    long num;

    idx = &data->arg_idx;
    data->a.buffer = malloc(sizeof(t_item) * (argc - *idx));
    if(!data->a.buffer)
        exit_error(data);
    j = 0;
    while (argv[*idx])
    {
        if(!is_num(argv[*idx]))
        {
            write(2, "Error\n", 6);
            exit(1);
        }
        num = ft_atoi(argv[*idx++]);
        if(num > 2147483647L || num < -2147483648L)
            exit_error(data);
        data->a.buffer[j++].value = num;
    }
    data->a.size = j;
}

static void parse_flags (t_data *data, int argc, char **argv)
{
    t_flag flag;
    int    *idx;

    idx = &data->arg_idx;
    while(*idx < argc && is_flag(argv[*idx]))
    {
        flag = validate_flag(argv[*idx]);
        if(flag == INVALID || (flag != BENCHMARK && data->strategy_set))
        {
            write(2, "Error\n", 6);
            exit(1);
        }
        if (flag == BENCHMARK)
            data->benchmark = 1;
        else
        {
            data->strategy = flag;
            data->strategy_set = 1;
        }
        (*idx)++;
    }
}

static void init_data (t_data *data)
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
}

void parse_args(t_data *data, int argc, char **argv)
{
    init_data (data);
    parse_flags (data, argc, argv);
    parse_input(data, argc, argv);
}
