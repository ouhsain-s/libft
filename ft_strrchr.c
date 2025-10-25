/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 12:16:52 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/24 16:10:20 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	slen;
	
	slen = ft_strlen(s);
	if (slen == 0)
		return (NULL);
	while (slen >= 0)
	{
		if (s[slen] == (char)c)
			return ((char *)(s + slen));
		slen--;
	}
	return (NULL);
}
