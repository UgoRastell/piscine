/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_any.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/09 10:45:13 by urastell          #+#    #+#             */
/*   Updated: 2026/07/13 15:46:11 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

/*int	diff(char *c)
{
	if (c[0] == '\0')
		return (1);
	return (0);
}*/

int	ft_any(char **tab, int (*f)(char*))
{
	int	i;

	i = 0;
	while (tab[i])
	{
		if (f(tab[i]))
		{
			return (1);
		}
		i++;
	}
	return (0);
}

/*int	main()
{
	char    *tab[6] = {"le", "chat", "chien", "hello", "", NULL};
        printf("%d", ft_any(tab, &diff));
        return (0);
}*/
