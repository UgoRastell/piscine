/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 17:21:17 by urastell          #+#    #+#             */
/*   Updated: 2026/07/06 15:43:23 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= 32 && str[i] <= 126))
		{
			return (0);
		}
		i++;
	}
	return (1);
}

/*int main(void)
{
    printf("%d\n", ft_str_is_printable("Hello World")); 
    printf("%d\n", ft_str_is_printable("abc123"));       
    printf("%d\n", ft_str_is_printable(""));            
    printf("%d\n", ft_str_is_printable("hello\nworld"));  
    printf("%d\n", ft_str_is_printable("tab\there"));     
    return (0);
}*/
