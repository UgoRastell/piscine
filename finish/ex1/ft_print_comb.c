/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/02 11:20:01 by urastell          #+#    #+#             */
/*   Updated: 2026/07/02 15:50:31 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_print(int a, int b, int c)
{
	char	d[3];

	d[0] = a + '0';
	d[1] = b + '0';
	d[2] = c + '0';
	write(1, d, 3);
	if (d[0] != '7')
		write(1, " ,", 2);
}

void	ft_print_comb(void)
{
	int		a;
	int		b;
	int		c;
	char	d[3];

	a = 0;
	while (a <= 7)
	{
		b = a + 1;
		while (b <= 8)
		{
			c = b + 1;
			while (c <= 9)
			{
				ft_print(a, b, c);
				c++;
			}
			b++;
		}
		a++;
	}
}

/*int main(){
	ft_print_comb();
}*/