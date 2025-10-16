/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 11:43:47 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/16 12:22:13 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *ptr, int value, size_t num)
{
	size_t			count;
	unsigned char	*pchar;

	pchar = (unsigned char *)ptr;
	count = 0;
	while (count < num)
	{
		pchar[count] = (unsigned char)value;
		count++;
	}
	return (ptr);
}
