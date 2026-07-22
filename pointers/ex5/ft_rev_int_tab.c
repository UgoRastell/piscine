/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/04 19:59:31 by urastell          #+#    #+#             */
/*   Updated: 2026/07/09 14:30:37 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	j = size - 1;
	while (i < j)
	{
		temp = tab[i];
		tab[i] = tab[j];
		tab[j] = temp;
		i++;
		j--;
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

	ft_rev_int_tab(tab, 5);

	i = 0;
	while (i < 5)
	{
		printf("%d", tab[i]);
		i++;
	}

	printf("\n");
	return (0);
}*/
