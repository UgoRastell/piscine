/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 18:04:24 by urastell          #+#    #+#             */
/*   Updated: 2026/07/18 18:44:37 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int		ft_atoi_base(char *nbr, char *base);
int		count_digits(int nb, char *base);
int		get_index(char c, char *base);
int		is_valid(char *base);
char	*zero_case(char *base);

int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len])
	{
		len++;
	}
	return (len);
}

int	is_forbidden(char c)
{
	if (c == '+' || c == '-' || c == ' ' || c == '\t' || c == '\n')
		return (1);
	return (0);
}

void	fill_result(char *result, int nb, char *base, int neg)
{
	int	i;
	int	base_len;

	base_len = ft_strlen(base);
	i = count_digits(nb, base) + neg - 1;
	while (nb != 0)
	{
		if (neg)
			result[i] = base[-(nb % base_len)];
		else
			result[i] = base[nb % base_len];
		nb = nb / base_len;
		i--;
	}
	if (neg)
		result[0] = '-';
}

char	*ft_itoa_base(int nb, char *base)
{
	char	*result;
	int		len;
	int		neg;

	neg = 0;
	if (nb == 0)
		return (zero_case(base));
	if (nb < 0)
		neg = 1;
	len = count_digits(nb, base);
	result = malloc(sizeof(char) * (len + neg + 1));
	if (!result)
		return (NULL);
	result[len + neg] = '\0';
	fill_result(result, nb, base, neg);
	return (result);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int	value;

	if (!is_valid(base_from) || !is_valid(base_to))
		return (NULL);
	value = ft_atoi_base(nbr, base_from);
	return (ft_itoa_base(value, base_to));
}

/*int    main(void)
{
	char    *res;
	res = ft_convert_base("-2147483648", "0123456789", "0123456789");
	printf("[%s]\n", res);
	free(res);

	res = ft_convert_base("-ff", "0123456789abcdef", "01");
	printf("[%s]\n", res);
	free(res);
	
	res = ft_convert_base("0", "0123456789", "poneyvif");
	printf("[%s]\n", res);
	free(res);

	res = ft_convert_base("42", "0123456789", "0012");
	printf("[%s]\n", res);
	free(res);
	
	return (0);
}*/
