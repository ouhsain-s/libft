/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 17:09:10 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/22 11:24:16 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	int	getlen_number(long int n)
{
	int	count;

	count = 0;
	if (n < 0)
	{
		count++;
		n *= -1;
	}
	while (n > 0)
	{
		n /= 10;
		count++;
	} 
	return (count);
}

char	*ft_itoa(int n)
{
	int		numlen;
	char	*string_num;

	if (n == 0)
		return (ft_strdup("0"));
	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	numlen = getlen_number(n);
	string_num = malloc(numlen + 1);
	if (!string_num)
		return (NULL);
	string_num[numlen] = '\0';
	if (n < 0)
	{
		string_num[0] = '-';
		n *= -1;
	}
	while (n > 0)
	{
		string_num[numlen - 1] = (n % 10) + '0';
		n /= 10;
		numlen--;
	}
	return (string_num);
}
