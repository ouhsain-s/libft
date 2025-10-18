/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 14:14:48 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/18 15:23:01 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strstr(const char *haystack, const char *needle)
{
	int	c_haystack;
	int	c_needle;

	c_haystack = 0;
	while (haystack[c_haystack] != '\0')
	{
		c_needle = 0;
		while (needle[c_needle] != '\0')
		{
			if (haystack[c_haystack + c_needle] != needle[c_needle])
				break ;
			c_needle++;
		}
		if (needle[c_needle] == '\0')
			return ((char *)(haystack + c_haystack));
		c_haystack++;
	}
	return (NULL);
}
