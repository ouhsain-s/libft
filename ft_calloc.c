/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 14:13:41 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/25 14:54:43 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t num, size_t size)
{
	void	*arr;

	if (size > 0 && num > (size_t)-1 / size)
		return (NULL);
	arr = malloc(num * size);
	if (!arr)
		return (NULL);
	ft_bzero(arr, (num * size));
	return (arr);
}
