/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/03 10:04:31 by urastell          #+#    #+#             */
/*   Updated: 2026/07/04 10:55:03 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
int	ft_iterative_factorial(int nb)
{
	int	a;
	int	resultat;

	a = 1;
	resultat = 1;
	if (nb < 0)
		return (0);
	while (a <= nb)
	{
		resultat = resultat * a;
		a++;
	}
	return (resultat);
}

/*int main(){

	printf("la factorielle est %d ",ft_iterative_factorial(-1));
	return (0);
}*/
