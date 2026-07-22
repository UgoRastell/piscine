/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_map.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/08 10:24:16 by urastell          #+#    #+#             */
/*   Updated: 2026/07/13 15:48:06 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

/*int	double_valeur(int n)
{
	return (n * 2);
}*/

int	*ft_map(int *tab, int length, int (*f)(int))
{
	int	i;
	int	*resultat;

	resultat = malloc(length * sizeof(*tab));
	if (resultat == NULL)
		return (NULL);
	i = 0;
	while (i < length)
	{
		resultat[i] = f(tab[i]);
		i++;
	}
	return (resultat);
}

/*int	main()
{
	int	tab[6] = {-5, 8, 10, 8, 0, 1};
	int *result;
	int i;

	i = 0;
	result = ft_map(tab, 6, double_valeur);
	while (i < 6)
	{
		printf("%d\n", result[i]);
		i++;
	}
	free(result);
	return (0);
}*/
