#include "push_swap.h"

static int is_num (char *argv)
{
    int i;

    i = 0;
    if(argv[i] == '-' || argv[i] == '+')
        i++;
    if(!argv[i])
        return (0);
    while(argv[i])
    {
        if(!ft_isdigit(argv[i]))
            return (0);
    }
    return (1);
}

static int count_str (char *argv)
{
    int i;
    int count;

    i = 0;
    count = 0;
    while(argv[i])
    {
        while(argv[i] == ' ')
            i++;
        if(argv[i])
        {
            count++;
            while(argv[i] && argv[i] != ' ')
                i++;
        }
    }
    return (count);
}

static int count_nums(t_data *data, int argc, char **argv)
{
    int count;
    int n;
    int i;

    count = 0;
    n = 0;
    i = data->arg_idx;
    while(i < argc)
    {
        n = count_str(argv[i]);
        if(n == 0)
            exit_error(data); 
        count += n;
        i++;
    }

    return(count);
}

static void fill_nums(t_data *data, char **nums, int *j)
{
    int i;
    long num;

    i = 0;
    while(nums[i])
    {
        if(!is_num(nums[i]))
        {
            free_split(nums);
            exit_error(data);
        }
        num  = ft_atoi(nums[i++]);
        if(num > 2147483647L || num < -2147483648L)
        {
            free_split(nums);
            exit_error(data);
        }
        data->a.buffer[(*j)++].value == (int) num;
    }
}

void parse_input (t_data *data, int argc, char **argv)
{
    int *idx;
    int total;
    int j;
    char **nums;

    idx = &data->arg_idx;
    total = count_nums(data, argc, argv);
    data->a.buffer = malloc(sizeof(t_item) * total);
    data->b.buffer = malloc(sizeof(t_item) * total);
    if(!data->a.buffer || !data->b.buffer)
        exit_error(data);
    data->a.capacity = total;
    data->a.size = total;
    data->b.capacity = total;
    j = 0;
    while (idx < argc)
    {
        nums = ft_split(argv[(*idx)++], ' ');
        if(!nums)
            exit_error(data);
        fill_nums(data, nums, &j);
        free_split(nums);
    }
}
