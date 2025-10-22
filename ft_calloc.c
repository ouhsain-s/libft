/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 14:13:41 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/21 23:18:24 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t num, size_t size)
{
	void	*arr;
	
	if (size > 0 && num > (SIZE_MAX / size))
		return (NULL);		
	arr = malloc(num * size);
	if (!arr)
		return (NULL);
	ft_bzero(arr, (num * size));
	return (arr);
}
