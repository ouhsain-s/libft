/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 12:47:33 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/24 16:16:46 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			count;
	unsigned char	*ps;

	if (!s)
		return (NULL);
	count = 0;
	ps = (unsigned char *)s;
	while (count < n)
	{
		if (ps[count] == (unsigned char)c)
			return ((void *)(ps + count));
		count++;
	}
	return (NULL);
}
