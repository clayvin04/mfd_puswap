#include "../headers/push_swap.h"

int	ft_isspace(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}

static int	count_word(char const *s)
{
	size_t	i;
	size_t	flag;
	size_t	words;

	i = 0;
	flag = 1;
	words = 0;
	while (s[i])
	{
		if (!ft_isspace(s[i]) && flag == 1)
		{
			words++;
			flag = 0;
		}
		else if (ft_isspace(s[i]))
			flag = 1;
		i++;
	}
	return (words);
}

static char	*allocate(char const *s)
{
	size_t	size;
	size_t	i;
	char	*p;

	i = 0;
	size = 0;
	while (s[size] && !ft_isspace(s[size]))
		size++;
	p = malloc(sizeof(char) * (size + 1));
	if (!p)
		return (NULL);
	while (i < size)
	{
		*(p + i) = s[i];
		i++;
	}
	*(p + i) = '\0';
	return (p);
}

static void	free_all(char **p, size_t size)
{
	size_t	i;

	i = 0;
	while (i < size)
		free(p[i++]);
	free(p);
	return ;
}

static char	**concatenate(char **s, int len, size_t words)
{
	char	**p;
	size_t	j;
	int		i;
	size_t	u;

	p = malloc(sizeof(char *) * (words + 1));
	if (!p)
		return (NULL);
	*(p + words) = NULL;
	j = 0;
	i = 0;
	while (i < len)
	{
		u = 0;
		while (s[i][u] && j < words)
		{
			if (!ft_isspace(s[i][u]))
			{
				*(p + j) = allocate(&s[i][u]);
				if (!p[j])
					return (free_all(p, j), NULL);
				while (s[i][u] && !ft_isspace(s[i][u]))
					u++;
				j++;
			}
			else
				u++;
		}
		i++;
	}
	return (p);
}

char	**ft_split(char **s, int len, t_config *cfg, int *wordsSize)
{
	size_t	words;
	char	**res;
	int		i;
	int n ;
	
	n = 0;
	i = 0;
	words = 0;
	if (!s)
		return (NULL);
	while (i < len)
	{
		n = count_word(s[i++]);
		if (n == 0)
			return (NULL);
		words += n;;
	}
	*wordsSize = words;
	res = concatenate(s, len, words);
	if (!res)
		return (NULL);
	if (handling(res, words, cfg))
		return (res);
	free_all(res, words);
	return (NULL);
}