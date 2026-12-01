/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rudo <rudo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:36:33 by eljessou          #+#    #+#             */
/*   Updated: 2026/12/01 00:34:08 by rudo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
#include<limits.h>

typedef struct a_stack
{
    int             val;
    struct a_stack *next;
} a_list;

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
char    init_stack(a_list **head, char **strs, int strsSize);

# endif
