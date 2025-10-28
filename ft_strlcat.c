/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 12:15:28 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/28 10:38:13 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	destlen;
	size_t	srclen;
	size_t	count;
	
	srclen = ft_strlen(src);
	if (!dest && size == 0)
		return (srclen);
	count = 0;
	destlen = ft_strlen(dest);
	if (size <= destlen)
		return (size + srclen);
	while (count + destlen < size -1 && src[count] != '\0')
	{
		dest[destlen + count] = src[count];
		count++;
	}
	dest[destlen + count] = '\0';
	return (destlen + srclen);
}
