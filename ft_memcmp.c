/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 14:14:16 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/18 14:25:20 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			count;
	unsigned char	*ps1;
	unsigned char	*ps2;

	count = 0;
	ps1 = (unsigned char *) s1;
	ps2 = (unsigned char *) s2;
	while (count < n)
	{
		if (ps1[count] != ps2[count])
			return (ps1[count] - ps2[count]);
		count++;
	}
	return (0);
}
