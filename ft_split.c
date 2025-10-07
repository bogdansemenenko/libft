/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bsemenen <bsemenen@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/04 19:21:35 by bsemenen          #+#    #+#             */
/*   Updated: 2025/10/04 21:15:31 by bsemenen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	count_word(char const *s, char c)
{
	int	word_count;
	int	i;

	word_count = 0;
	i = 0;
	while (s[i] == c)
		i++;
	while (s[i])
	{
		while (s[i] != c)
		{
			i++;
		}
		word_count++;
		i++;
	}
	return (word_count);
}

static char	**fill_split(char **split, const char *s, char c)
{
	int	i;
	int	j;
	int	iter;

	i = 0;
	j = 0;
	iter = 0;
	while (s[iter] == c)
		iter++;
	while (s[iter])
	{
		while (s[iter] != c && s[iter])
		{
			split[i][j++] = s[iter++];
		}
		j = 0;
		i++;
		iter++;
	}
	return (split);
}
char	**ft_split(char const *s, char c)
{
	int		i;
	char	**split;
	int		len_word;
	int		j;

	split = (char **)malloc(sizeof(char *) * count_word(s, c) + 1);
	if (!split)
		return (NULL);
	i = 0;
	len_word = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] != c && s[i])
		{
			len_word++;
			i++;
		}
		split[j] = (char *)malloc(sizeof(char) * len_word + 1);
		if (!split[j])
			return (NULL);
		printf("len_word: %d\n", len_word);
		len_word = 0;
		j++;
		i++;
	}
	return (fill_split(split, s, c));
}
