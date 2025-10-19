/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 10:49:12 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/19 10:49:14 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(const char *s1, const char *s2)
{
	size_t	s1len;
	size_t	s2len;
	char	*pdest;

	if (!s1 || !s2)
		return (NULL);
	s1len = ft_strlen(s1);
	s2len = ft_strlen(s2);
	
	pdest = malloc(s1len + s2len + 1);
	if (!pdest)
		return (NULL);
	ft_strlcpy(pdest, s1, s1len + 1);
	ft_strlcat(pdest, s2, s1len + s2len + 1);
	return (pdest);
}