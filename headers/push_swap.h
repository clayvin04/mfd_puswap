/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rudo <rudo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:36:33 by eljessou          #+#    #+#             */
/*   Updated: 2026/12/01 18:33:15 by rudo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
#include<limits.h>

typedef struct s_node
{
    int             val;
    int             index;
    struct s_node *next;
    struct s_node *prev;
    
} t_node;


typedef struct s_stack
{
    t_node  *top;
    int     size;
    
}t_stack;




typedef enum s_strategy
{
    SIMPLE,
    MEDIUM,
    COMPLEX,
    ADAPTIVE,
    
} t_strategy;

typedef struct s_config
{
    t_strategy strategy;
    int bench;
}t_config;

void	init_config(t_config *cfg);
char	**ft_split(char  **s, int len, t_config *cfg, int *wordsSize);
int     error_returned();
int     handling(char **res, size_t words, t_config *cfg);
int     ft_strcmp(const char *s1, const char *s2);
int    init_stack(t_stack *a, char **strs, int strsSize);

# endif
