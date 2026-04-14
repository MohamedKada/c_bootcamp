#include <stddef.h>

static int	is_delim(char c, const char *delim)
{
	int	i;

	i = 0;
	while (delim[i] != '\0')
	{
		if (c == delim[i])
			return (1);
		i++;
	}
	return (0);
}

char	*my_strtok(char *str, const char *delim)
{
	static char	*saved = NULL;
	char		*start;

	if (str != NULL)
		saved = str;
	if (saved == NULL)
		return (NULL);
	while (*saved != '\0' && is_delim(*saved, delim))
		saved++;
	if (*saved == '\0')
	{
		saved = NULL;
		return (NULL);
	}
	start = saved;
	while (*saved != '\0' && !is_delim(*saved, delim))
		saved++;
	if (*saved != '\0')
	{
		*saved = '\0';
		saved++;
	}
	else
		saved = NULL;
	return (start);
}
