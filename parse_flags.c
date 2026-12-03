#include "push_swap.h"

static int is_flag(char *argv)
{
    if(argv[0] == '-' && argv[1] == '-')
        return (1);
    if(argv[0] == '-' && !ft_isdigit(argv[1]))
        return (1);
    return(0);
}

static t_flag validate_flag (char *argv)
{
    if(ft_strcmp(argv, "--simple") == 0)
        return SIMPLE;
    if(ft_strcmp(argv, "--medium") == 0)
        return MEDIUM;
    if(ft_strcmp(argv, "--complex") == 0)
        return COMPLEX;
    if(ft_strcmp(argv, "--adaptive") == 0)
        return ADAPTIVE;
    if(ft_strcmp(argv, "--bench") == 0)
        return BENCHMARK;
    return INVALID;
}


void parse_flags (t_data *data, int argc, char **argv)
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