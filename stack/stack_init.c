#include "../headers/push_swap.h"

int check_prev(t_stack *a, long val)   // 1 = no duplicate
{
    t_node *tmp;

    tmp = a->top;
    while (tmp)
    {
        if (tmp->val == val)
            return (0);
        tmp = tmp->next;
    }
    return (1);
}

int ft_lstadd_back(t_stack *a, int val)
{
    t_node *new;
    t_node *last;

    new = malloc(sizeof(t_node));
    if (!new)
        return (0);
    new->val = val;
    new->index = 0;
    new->next = NULL;
    new->prev = NULL;
    if (!a->top)
        a->top = new;
    else
    {
        last = a->top;
        while (last->next)
            last = last->next;
        last->next = new;
        new->prev = last;
    }
    a->size++;
    return (1);
}

int free_all(t_stack *a)
{
    t_node *tmp;

    while (a->top)
    {
        tmp = a->top->next;
        free(a->top);
        a->top = tmp;
    }
    a->size = 0;
    return (0);
}

static long	ft_atoi(char *nptr)
{
	int		i;
	int		sign;
	long	res;

	i = 0;
	sign = 1;
	res = 0;
	
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	while (nptr[i] && (nptr[i] >= '0' && nptr[i] <= '9' && res <= (long)INT_MAX))
	{
		res = res * 10 + (nptr[i] - '0');
		i++;
	}
	return ((long)(res * sign));
}

int init_stack(t_stack *a, char **strs, int strsSize)
{
    int     i;
    long    val;

    i = 0;
    while (i < strsSize)
    {
        if (strs[i][0] && !(strs[i][0] == '-' && strs[i][1] == '-'))
        {
            val = ft_atoi(strs[i]);
            if (val > 2147483647 || val < -2147483648
                || !check_prev(a, val) || !ft_lstadd_back(a, val))
                return (free_all(a), 0);
        }
        i++;
    }
    return (1);
}
