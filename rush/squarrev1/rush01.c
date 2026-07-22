/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaharb <kaharb@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/04 16:01:04 by kaharb            #+#    #+#             */
/*   Updated: 2026/07/05 14:01:04 by kaharb           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	haut(int x)
{
	int	i;

	i = 0;
	while (i < x)
	{
		if (i == 0)
		{
			ft_putchar('/');
		}
		else if (i == x - 1)
		{
			ft_putchar('\\');
		}
		else
		{
			ft_putchar('*');
		}
		i++;
	}
}

void	milieu(int x)
{
	int	i;

	i = 0;
	while (i < x)
	{
		if (i == 0)
		{
			ft_putchar('*');
		}
		else if (i == x - 1)
		{
			ft_putchar('*');
		}
		else
		{
			ft_putchar(' ');
		}
		i++;
	}
}

void	bas(int x)
{
	int	i;

	i = 0;
	while (i < x)
	{
		if (i == 0)
		{
			ft_putchar('\\');
		}
		else if (i == x - 1)
		{
			ft_putchar('/');
		}
		else
		{
			ft_putchar('*');
		}
		i++;
	}
}

void	rush01(int x, int y)
{
	int	i;

	i = 0;
	if (x == 2147483647)
		return ;
	if (x <= 0 || y <= 0)
		return ;
	if (i == 0)
	{
		haut(x);
		i++;
		ft_putchar('\n');
	}
	while (i > 0 && i < y - 1)
	{
		milieu(x);
		i++;
		ft_putchar('\n');
	}
	if (i == y - 1)
	{
		bas(x);
		i++;
		ft_putchar('\n');
	}
}
