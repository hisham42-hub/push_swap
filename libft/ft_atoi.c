#include "libft.h"

long	ft_atoi(const char *nptr)
{
	int		sign;
	long		result;
	char	*ptr;

	sign = 1;
	result = 0;
	ptr = (char *) nptr;
	while (((*ptr >= 9) && (*ptr <= 13)) || (*ptr == 32))
		ptr++;
	if (*ptr == '-')
	{
		sign = -1;
		ptr++;
	}
	else if (*ptr == '+')
		ptr++;
	while (*ptr >= '0' && *ptr <= '9')
	{
		result = (result * 10) + (*ptr - 48);
		ptr++;
	}
	return ((result * sign));
}
