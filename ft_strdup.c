/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 10:01:17 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/28 19:32:12 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *str)
{
	size_t	slen;
	size_t	count;
	char	*ps;

	count = 0;
	slen = ft_strlen(str);
	if (slen == 0)
		return (NULL);
	ps = (char *)malloc(slen + 1);
	if (!ps)
		return (NULL);
	while (str[count] != '\0')
	{
		ps[count] = str[count];
		count++;
	}
	ps[count] = '\0';
	return (ps);
}
