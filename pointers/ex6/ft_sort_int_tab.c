/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/04 19:59:31 by urastell          #+#    #+#             */
/*   Updated: 2026/07/05 16:46:29 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < size -1)
	{
		j = 0;
		while (j < size - 1)
		{
			if (tab[j] > tab[j + 1])
			{
				temp = tab[j];
				tab[j] = tab[j + 1];
				tab[j + 1] = temp;
			}
			j++;
		}
		i++;
	}
}

/*int	main()
{
	int tab[5];
	int	i;
	
	tab[0] = 5;
	tab[1] = 3;
	tab[2] = 6;
	tab[3] = 1;
	tab[4] = 8;

	ft_sort_int_tab(tab, 5);

	i = 0;
	while (i < 5)
	{
		printf("%d", tab[i]);
		i++;
	}

	printf("\n");
	return (0);
}*/
