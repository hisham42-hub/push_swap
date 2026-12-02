#include "push_swap.h"

int main (int argc, char **argv)
{
    t_data data;

    if(argc < 2)
        return (0);
    parse_args (&data, argc, argv);
    validat_stack (&data);
    return (0);
}