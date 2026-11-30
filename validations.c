#include "push_swap.h"

int is_flag(char *argv)
{
    if(argv[0] == '-' && argv[1] == '-')
        return (1);
    if(argv[0] == '-' && !ft_isdigit(argv[1]))
        return (1);
    return(0);
}

t_flag validate_flag (char *argv)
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