/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 18:00:00 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/22 19:55:01 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	if (!dest || !src)
		return (NULL);
	size_t			count;
	unsigned char	*pdest;
	unsigned char	*psrc;

	count = 0;
	pdest = (unsigned char *)dest;
	psrc = (unsigned char *)src;
	while (count < n)
	{
		pdest[count] = (unsigned char) psrc[count];
		count++;
	}
	return (dest);
}
