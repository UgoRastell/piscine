/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_foreach.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/07 16:24:09 by urastell          #+#    #+#             */
/*   Updated: 2026/07/09 15:39:56 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

/*void	ft_putnbr(int a)
{
	char	result;

	if (a == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}	
	if (a < 0)
	{
		write(1, "-", 1);
		a = a * -1;
	}
	if (a >= 10)
	{
		ft_putnbr(a / 10);
	}
	result = (a % 10) + '0';
	write(1, &result, 1);
}*/

void	ft_foreach(int *tab, int length, void (*f)(int))
{
	int	i;

	i = 0;
	while (i < length)
	{
		f(tab[i]);
		i++;
	}
}

/*int	main()
{
	int	tab[6] = {-5, 8, 10, 8, 0, 1};
	ft_foreach(tab, 6, &ft_putnbr);
	return (0);
}*/
