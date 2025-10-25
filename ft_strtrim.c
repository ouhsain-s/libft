/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 10:50:29 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/25 15:34:55 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	size_t	find_start_tostr(char const *s, char const *set)
{
	size_t	count_s;
	size_t	count_set;

	count_s = 0;
	while (s[count_s] != '\0')
	{
		count_set = 0;
		while (set[count_set] != '\0')
		{
			if (s[count_s] == set[count_set])
				break ;
			count_set++;
		}
		if (set[count_set] == '\0')
			break ;
		count_s++;
	}
	return (count_s);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	len;
	size_t	count_set;

	if (!s1 || !set)
		return (NULL);
	start = find_start_tostr(s1, set);
	len = ft_strlen(s1);
	while (len > 0)
	{
		count_set = 0;
		while (set[count_set] != '\0')
		{
			if (s1[len - 1] == set[count_set])
				break ;
			count_set++;
		}
		if (set[count_set] == '\0')
			break ;
		len--;
	}
	if (len < start)
		return (ft_strdup(""));
	return (ft_substr(s1, start, (len - start)));
}
