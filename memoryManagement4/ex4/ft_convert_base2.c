/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 17:59:30 by urastell          #+#    #+#             */
/*   Updated: 2026/07/18 18:30:06 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str);
int	is_forbidden(char c);

int	get_index(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (c == base[i])
			return (i);
		i++;
	}
	return (-1);
}

int	ft_atoi_base(char *nbr, char *base)
{
	int	result;
	int	sign;
	int	digit;
	int	i;

	result = 0;
	sign = 1;
	i = 0;
	while (nbr[i] == ' ' || nbr[i] == '\t' || nbr[i] == '\n')
		i++;
	while (nbr[i] == '+' || nbr[i] == '-')
	{
		if (nbr[i] == '-')
			sign = sign * -1;
		i++;
	}
	digit = get_index(nbr[i], base);
	while (digit != -1)
	{
		result = result * ft_strlen(base) + digit;
		i++;
		digit = get_index(nbr[i], base);
	}
	return (result * sign);
}

int	count_digits(int nb, char *base)
{
	int	len;

	len = 0;
	while (nb != 0)
	{
		nb = nb / ft_strlen(base);
		len++;
	}
	return (len);
}

int	is_valid(char *base)
{
	int	i;
	int	j;

	i = 0;
	if (ft_strlen(base) < 2)
		return (0);
	while (base[i])
	{
		if (is_forbidden(base[i]))
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

char	*zero_case(char *base)
{
	char	*result;

	result = malloc(sizeof(char) * 2);
	if (!result)
		return (NULL);
	result[0] = base[0];
	result[1] = '\0';
	return (result);
}
