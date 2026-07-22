/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/02 11:20:01 by urastell          #+#    #+#             */
/*   Updated: 2026/07/02 17:10:51 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_print(int n)
{
	int	dizaine;
	int	unite;

	dizaine = n / 10 + '0';
	write(1, &dizaine, 1);
	unite = n % 10 + '0';
	write(1, &unite, 1);
}

void	ft_print_comb2(void)
{
	int		a;
	int		b;

	a = 0;
	while (a <= 98)
	{
		b = a + 1;
		while (b <= 99)
		{
			ft_print(a);
			write(1, " ", 1);
			ft_print(b);
			if (a != 98 || b != 99)
				write(1, ", ", 2);
			b++;
		}
		a++;
	}
}

/*int main(){

	ft_print_comb2();
}*/