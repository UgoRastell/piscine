/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 10:19:18 by urastell          #+#    #+#             */
/*   Updated: 2026/07/13 15:24:52 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

/*int	count(char *c)
{
	int	i;

	i = 0;
	while (c[i])
	{
		if (c[i] == 'e')
			return (1);
		i++;
	}
	return (0);
}*/

int	ft_count_if(char **tab, int length, int (*f)(char*))
{
	int	i;
	int	nb;

	i = 0;
	nb = 0;
	while (i < length)
	{
		if (f(tab[i]))
		{
			nb++;
		}
		i++;
	}
	return (nb);
}

/*int     main()
{
	char    *tab[5] = {"le", "chat", "chien", "hello", "Test"};
	printf("%d", ft_count_if(tab, 5, &count));
	return (0);
}*/
