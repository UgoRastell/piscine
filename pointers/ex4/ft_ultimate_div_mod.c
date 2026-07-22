/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/04 19:53:50 by urastell          #+#    #+#             */
/*   Updated: 2026/07/05 16:22:41 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	result_div;
	int	result_modulo;

	result_div = *a / *b;
	result_modulo = *a % *b;
	*a = result_div;
	*b = result_modulo;
}

/*int	main()
{
	int a = 13;
	int	b = 10;

	ft_ultimate_div_mod(&a, &b);
	printf("div = %d et modulo = %d", a, b);

}*/
