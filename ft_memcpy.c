/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <souhsain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 18:00:00 by souhsain          #+#    #+#             */
/*   Updated: 2025/11/03 10:15:17 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t			count;
	unsigned char	*pdest;
	unsigned char	*psrc;

	if (!dest || !src)
		return (NULL);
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
