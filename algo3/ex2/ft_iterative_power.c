/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/04 09:01:58 by urastell          #+#    #+#             */
/*   Updated: 2026/07/04 11:14:00 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
int	ft_iterative_power(int nb, int power)
{
	int	a;
	int	resultat;

	a = 1;
	resultat = 1;
	if (power < 0)
		return (0);
	while (a <= power)
	{
		resultat = resultat * nb;
		a++;
	}
	return (resultat);
}
/*int main(){
		printf("la puissance est %d ",ft_iterative_power(0, 0));
}*/
