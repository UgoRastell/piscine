/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 09:00:21 by urastell          #+#    #+#             */
/*   Updated: 2026/07/21 17:26:22 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <stdlib.h>
#include <stdio.h>

int	ft_lenght(char *str)
{
	int	size;

	size = 0;
	while (str[size])
	{
		size++;
	}
	return (size);
}

char	*ft_dup(char *src)
{
	char	*result;
	int		i;

	i = 0;
	result = malloc((ft_lenght(src) + 1) * sizeof(char));
	if (!result)
		return (NULL);
	while (src[i])
	{
		result[i] = src[i];
		i++;
	}
	result[i] = '\0';
	return (result);
}

struct	s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	int	i;
	t_stock_str		*result;

	i = 0;
	result = malloc((ac + 1) * sizeof(t_stock_str));
	if (!result)
		return (NULL);
	while (i < ac)
	{
		result[i].size = ft_lenght(av[i]);
		result[i].str = av[i];
		result[i].copy = ft_dup(av[i]);
		i++;
	}
	result[i].str = NULL;
	return (result);
}

/*int	main(int ac, char **av)
{
	t_stock_str *tab;
	int	i;

	tab = ft_strs_to_tab(ac, av);
	i = 0;
	while (tab[i].str)
	{
		printf("%d , %s, %s\n", tab[i].size, tab[i].str, tab[i].copy);
		i++;
	}
	return (0);
}

#ifndef FT_STOCK_H
# define FT_STOCK_H
typedef struct s_stock_str
{
        int     size;
        char    *str;
        char    *copy;
}       t_stock_str;
# endif*/
