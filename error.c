#include "push_swap.h"

static void	free_data(t_data *data)
{
	if (!data)
		return ;
	if (data->a.buffer)
	{
		free(data->a.buffer);
		data->a.buffer = NULL;
	}
	if (data->b.buffer)
	{
		free(data->b.buffer);
		data->b.buffer = NULL;
	}
}


void	exit_error(t_data *data)
{
	free_data(data);
	write(2, "Error\n", 6);
	exit(1);
}

void free_split(char **nums)
{
    int i;

    i = 0;
    if(!nums)
        return;
    while(nums[i])
        free(nums[i++]);
    free(nums);
}

