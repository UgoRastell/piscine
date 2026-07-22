/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 15:26:19 by urastell          #+#    #+#             */
/*   Updated: 2026/07/13 16:23:41 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_is_sort(int *tab, int length, int (*f)(int, int))
{
	int	i;
	int	croissant;
	int	decroissant;

	i = 0;
	croissant = 1;
	decroissant = 1;
	while (i < length - 1)
	{
		if (f(tab[i], tab[i + 1]) > 0)
			croissant = 0;
		if (f(tab[i], tab[i + 1]) < 0)
			decroissant = 0;
		i++;
	}
	return (croissant || decroissant);
}

/*int	cmp(int a, int b)
{
	return (a - b);
}

int    main(void)
{
    int    croissant[4] = {1, 5, 5, 9};
    int    decroissant[3] = {9, 5, 1};
    int    egaux[3] = {3, 3, 3};
    int	   pas_trie[3] = {1, 5, 2};

    printf("%d\n", ft_is_sort(croissant, 4, &cmp));
    printf("%d\n", ft_is_sort(decroissant, 3, &cmp));
    printf("%d\n", ft_is_sort(egaux, 3, &cmp));
    printf("%d\n", ft_is_sort(pas_trie, 3, &cmp));
    return (0);
}*/
