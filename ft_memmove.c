/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 09:59:08 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/24 15:56:59 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t			count;
	unsigned char	*psrc;
	unsigned char	*pdest;

	if (!dest || !src)
		return (NULL);
	count = 0;
	psrc = (unsigned char *)src;
	pdest = (unsigned char *)dest;
	if (pdest > psrc)
	{
		while (n > 0)
		{
			n--;
			pdest[n] = (unsigned char)psrc[n];
		}
	}
	else
	{
		while (count < n)
		{
			pdest[count] = (unsigned char)psrc[count];
			count++;
		}
	}
	return (dest);
}
