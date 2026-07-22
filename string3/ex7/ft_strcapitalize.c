/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                               +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 17:21:17 by urastell          #+#    #+#             */
/*   Updated: 2026/07/06 19:44:03 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	debut;

	i = 0;
	debut = 1;
	while (str[i] != '\0')
	{
		if (debut == 1 && str[i] >= 'a' && str[i] <= 'z')
			str[i] = str[i] - 32;
		else if (debut == 0 && str[i] >= 'A' && str[i] <= 'Z')
			str[i] = str[i] + 32;
		if ((str[i] >= 'a' && str[i] <= 'z')
			|| (str[i] >= 'A' && str[i] <= 'Z')
			|| (str[i] >= '0' && str[i] <= '9'))
			debut = 0;
		else
			debut = 1;
		i++;
	}
	return (str);
}

/*int	main(void)
{
	char	str[] = "hello, how are you doing? 42words forty-two; fifty+and+one";
	int		i;

	ft_strcapitalize(str);
	i = 0;
	while (str[i])
		write(1, &str[i++], 1);
	write(1, "\n", 1);
	return (0);
}*/
