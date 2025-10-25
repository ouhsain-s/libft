/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 09:59:08 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/25 12:11:48 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	void	cpy_arr_fromlast(unsigned char *ps, unsigned char *pd, size_t n)
{
	while (n > 0)
	{
		n--;
		pd[n] = (unsigned char)ps[n];
	}
}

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
		cpy_array_fromlast(psrc, pdest, n);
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
