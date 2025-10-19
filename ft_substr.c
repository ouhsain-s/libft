/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 16:57:17 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/19 10:07:08 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*psub;
	size_t	slen;

	if (!s)
		return (NULL);
	slen = ft_strlen(s);
	if (slen < start )
		return (ft_strdup(""));
	else if (start + len > slen)
		len = slen - start;
	psub = malloc(len + 1);
	if (!psub)
		return (NULL);
	ft_strlcpy(psub, (s + start), len + 1);
	return (psub);
}	