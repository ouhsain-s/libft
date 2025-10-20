/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 13:56:52 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/20 14:09:53 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	size_t	num_ofwords(char const *s,  char c)
{
	size_t	words;
	size_t	len;

	len = 0;
	words = 0;
	while (s[len] != '\0')
	{
		if ( s[len] != c && (len == 0 || s[len - 1] == c))
			words++;
		len++;
	}
	return words;
}

static	size_t	getlen_word(const char *start, char sep)
{
	size_t	len;

	len = 0;
	while(start[len] != sep && start[len] != '\0')
		len++;
	return (len);
}

static	void	free_all(char **arr, size_t i)
{
	while (i > 0)
	{
				i--;
		free(arr[i]);
	}
	free(arr);
}

static	int	filling_arr(char const *s, char **arr, char c)
{
	size_t	wordlen;
	size_t	count;
	size_t	i;
	
	count = 0;
	i = 0;
	while (s[count] != '\0')
	{
			if (s[count] != c && (count == 0 || s[count - 1] == c))
			{
				wordlen = getlen_word(s + count, c);
				arr[i] = ft_substr(s, count, wordlen);
				if (!arr[i])
				{
					free_all(arr, i);
					return (0);
				}
				i++;
			}
		count++;
	}
	arr[i] = NULL;
	return (1);
}
char	**ft_split(char const *s, char c)
{
	char	**arr;
	size_t	words;
		
	if (!s)
		return (NULL);
	words = num_ofwords(s, c);
	arr = malloc(sizeof(char *) * (words + 1));
	if (!arr || !filling_arr(s, arr, c))
		return(NULL);
	return (arr);
}