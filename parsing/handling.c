/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handling.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rudo <rudo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:50:33 by eljessou          #+#    #+#             */
/*   Updated: 2026/12/01 00:25:31 by rudo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/push_swap.h"

int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

void	init_config(t_config *cfg)
{
	cfg->strategy = ADAPTIVE;
	cfg->bench = 0;
}


static int	parse_flag(char *s, t_config *cfg)
{
	if (!ft_strcmp(s, "--simple"))
		cfg->strategy = SIMPLE;
	else if (!ft_strcmp(s, "--medium"))
		cfg->strategy = MEDIUM;
	else if (!ft_strcmp(s, "--complex"))
		cfg->strategy = COMPLEX;
	else if (!ft_strcmp(s, "--adaptive"))
		cfg->strategy = ADAPTIVE;
	else if (!ft_strcmp(s, "--bench"))
		cfg->bench = 1;
	else
		return (0);
	return (1);
}

static int	check_int(char *s)
{
	if (*s == '-' || *s == '+')
		s++;
	if (!*s)
		return (0);
	while (*s)
	{
		if (*s < '0' || *s > '9')
			return (0);
		s++;
	}
	return (1);
}


int	handling(char **res, size_t words, t_config *cfg)
{
	size_t	i;

	i = 0;
	while (i < words)
	{
		if (!parse_flag(res[i], cfg) && !check_int(res[i]))
			return (0);
		i++;
	}
	return (1);
}