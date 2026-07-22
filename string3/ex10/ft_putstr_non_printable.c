/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 17:05:35 by urastell          #+#    #+#             */
/*   Updated: 2026/07/06 17:32:06 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr_non_printable(char *str)
{
	char	*base;
	char	c;
	int		i;

	base = "0123456789abcdef";
	i = 0;
	while (str[i] != '\0')
	{
		c = str[i];
		if (c >= 32 && c <= 126)
			write(1, &c, 1);
		else
		{
			write(1, "\\", 1);
			write(1, &base[c / 16], 1);
			write(1, &base[c % 16], 1);
		}
		i++;
	}
}

/*int    main(void)
{
    ft_putstr_non_printable("Coucou\ntu vas bien ?");
    write(1, "\n", 1);
    return (0);
}*/
