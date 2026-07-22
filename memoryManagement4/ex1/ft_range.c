/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 15:35:37 by urastell          #+#    #+#             */
/*   Updated: 2026/07/14 17:35:11 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	length;
	int	*resultat;

	i = 0;
	if (min >= max)
		return (NULL);
	length = max - min;
	resultat = malloc(length * sizeof(int));
	if (resultat == NULL)
		return (NULL);
	while (i < length)
	{
		resultat[i] = min++;
		i++;
	}
	return (resultat);
}

/*int	main()
{	int	i;
	int	*tab;
	i = 0;
	tab = ft_range(5, 10);
	while (i < 5)
	{
		printf("%d", tab[i]);
		i++;
	}
	return (0);
}*/
