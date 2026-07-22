/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 17:36:48 by urastell          #+#    #+#             */
/*   Updated: 2026/07/19 16:39:28 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	length;

	i = 0;
	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	length = max - min;
	*range = malloc(length * sizeof(int));
	if (*range == NULL)
		return (-1);
	while (i < length)
	{
		(*range)[i] = min++;
		i++;
	}
	return (length);
}

/*int   main()
{
        int     *tab;
        int     size;
        int     i;

        size = ft_ultimate_range(&tab, 100, 105);
        printf("size = %d\n", size);
        i = 0;
        while (i < size)
        {
                printf("%d ", tab[i]);
                i++;
        }
        return (0);
}*/
