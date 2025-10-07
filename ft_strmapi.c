#include "libft.h"

char *ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int i;
	char *strmapi;

	i = 0;
	strmapi = (char *)malloc(sizeof(char) * (ft_strlen(s) + 1));
	if(!strmapi)
		return NULL;
	while(s[i])
	{
		strmapi[i] = f(i,s[i]);
		i++;
	}
	strmapi[i] = '\0';

	return strmapi;
}
