#include "push_swap.h"

int main (int argc, char **argv)
{
    t_data data;

    if(argc < 2)
        return (0);
    init_data(&data);
    parse_flags (&data, argc, argv);
    parse_input (&data, argc, argv);
    validat_stack (&data);
    compute_disorder(&data);
    strategy_selector(&data);
    return (0);
}