#include <stdlib.h>
char *ft_strncpy(char * dst, const char * src, int len)
{
	int i = 0;
	while(i < len)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return(dst);
}

char    **ft_split(char *str)
{
	int i = 0;
	int k = 0;
	int loop = 0;
	if(!str)
		return(NULL);
	while (str[i])
	{
		while (str[i] && (str[i] == ' ' || str[i] == '\n' || str[i] == '\t'))
			i++;
		if(str[i])
			loop++;
		while (str[i] && (!(str[i] == ' ' || str[i] == '\n' || str[i] == '\t')))
			i++;
		i++;
	}
	char **new =malloc(sizeof(char *) * (loop + 1));
	i = 0;
	loop = 0;
	while (str[i])
	{
		while (str[i] && (str[i] == ' ' || str[i] == '\n' || str[i] == '\t'))
			i++;
		loop = i;
		while (str[i] && (!(str[i] == ' ' || str[i] == '\n' || str[i] == '\t')))
			i++;
		if(i > loop)
		{
			new[k] = malloc(sizeof(char) * ((i - loop) + 1));
			ft_strncpy(new[k], &str[loop], i - loop);
			k++;
		}
	}
	new[k] = NULL;
	return(new);
}
