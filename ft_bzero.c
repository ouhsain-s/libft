/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <souhsain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 17:45:31 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/31 09:53:38 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t			count;
	unsigned char	*pchar;

	if (!s)
		return ;
	count = 0;
	pchar = (unsigned char *)s;
	while (count < n)
	{
		pchar[count] = 0;
		count++;
	}
}
