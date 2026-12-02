/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rudo <rudo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 22:50:55 by eljessou          #+#    #+#             */
/*   Updated: 2026/12/01 19:06:29 by rudo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers/push_swap.h"


void lst_print(t_stack *a)
{
    t_node *tmp;

    tmp = a->top;
    while (tmp)
    {
        printf("%d\n", tmp->val);
        tmp = tmp->next;
    }
}

int main(int argc, char **argv)
{
    char    **strs;
    t_stack a;
    int     strsSize;
    t_config cfg;
    char    v;
    
    
    a.top = NULL;
    a.size = 0;
    if (argc <= 1)
        return (error_returned());
    init_config(&cfg);
    strs = ft_split(&argv[1], argc - 1 ,&cfg, &strsSize);
    if (!strs)
        return (error_returned());
    if (!strs || !strsSize || !init_stack(&a, strs, strsSize) || !a.top)
        return (error_returned());
    else if (cfg.strategy == SIMPLE)
        printf("simple\n");
    else if (cfg.strategy == COMPLEX)
        printf("complex\n");
    else if (cfg.strategy == MEDIUM)
        printf("MEDIUM\n");
    else if(cfg.strategy == ADAPTIVE)
        printf("ADAPTIVE\n");
    lst_print(&a);
}
