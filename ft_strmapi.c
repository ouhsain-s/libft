/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 10:59:40 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/20 11:22:28 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	slen;
	size_t	count;
	char	*arr;

	count = 0;
	if (!s || !f)
		return (NULL);
	slen = ft_strlen(s);
	arr = malloc(slen + 1);
	if (!arr)
		return (NULL);
	while (s[count] != '\0')
	{
		arr[count] = f(count, s[count]);
		count++;
	}
	arr[count] = '\0';
	return (arr);
}
