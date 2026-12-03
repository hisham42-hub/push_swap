#ifndef LIBFT_H
# define LIBFT_H

# include <string.h>
# include <stdlib.h>
# include <unistd.h>

int				ft_isdigit(int c);
int				ft_strcmp(const char *s1, const char *s2);
long			ft_atoi(const char *nptr);
char	        **ft_split(char const *s, char c);

#endif