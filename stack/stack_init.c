#include "../headers/push_swap.h"

static int  check_prev(a_list **head, int val)
{
    a_list  *curr;

    curr = *head;
    while (curr)
    {
        if(curr->val == val)
            return (0);
        curr = curr->next;
    }
    return (1);
}

int	ft_lstadd_back(a_list **lst, int content)
{
	a_list	*curr;
	a_list	*p;

	if (!lst)
		return (0);
	p = malloc(sizeof(a_list));
	if (!p)
		return (0);
	p->val = content;
	p->next = NULL;
	if (!*lst)
	{
		*lst = p;
		return (1);
	}
	curr = *lst;
	while (curr->next)
		curr = curr->next;
	curr->next = p;
	return (1);
}

void	free_all(a_list **head)
{
	a_list	*next;

	while (head && *head)
	{
		next = (*head)->next;
		free(*head);
		(*head) = next;
	}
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

char    init_stack(a_list **head, char **strs, int strsSize)
{
    int		i;
    long	val;
    char	c;

    i = 0;
    c = '\0';
    while (i < strsSize)
    {
		if (strs[i][2] && (strs[i][0] == '-' && strs[i][1] == '-'))
            c = strs[i][2];
        else if ( strs[i][0] && !(strs[i][1] == '-' && strs[i][2] == '-'))
        {
            val = ft_atoi(strs[i]);
            if ( val > 2147483647 || val < -2147483648 || !check_prev(head, val))
				return (free_all(head), '1');
			if (!ft_lstadd_back(head, val))
				return (free_all(head), '1');
        }
        i++;
    }
    return (c);
}
