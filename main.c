/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rudo <rudo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 22:50:55 by eljessou          #+#    #+#             */
/*   Updated: 2026/12/01 00:50:36 by rudo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers/push_swap.h"


void lst_print(a_list *haed)
{
    while (haed)
    {
        printf("head.val:%d:\n",haed->val);
        haed = haed->next;
    }
}

int main(int argc, char **argv)
{
    char    **strs;
    a_list  *head;
    int     strsSize;
    t_config cfg;
    char    v;
    
    
    head = NULL;
    if (argc <= 1)
        return (error_returned());
    init_config(&cfg);
    strs = ft_split(&argv[1], argc - 1 ,&cfg, &strsSize);
    if (!strs)
        return (error_returned());
    v = init_stack(&head, strs, strsSize);
    if (v == '\0')
        printf("adaptive!!!\nc");
    else if (cfg.strategy == SIMPLE)
        printf("simple\n");
    else if (cfg.strategy == COMPLEX)
        printf("complex\n");
    else if (cfg.strategy == MEDIUM)
        printf("MEDIUM\n");
    lst_print(head);
}
