/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bsemenen <bsemenen@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/04 19:21:35 by bsemenen          #+#    #+#             */
/*   Updated: 2025/10/07 17:13:28 by bsemenen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int is_deli(char c, char deli)
{
	if(c == deli)
		return 1;
	return 0;
}

static int	count_word(char const *s, char c)
{
	int	word_count;
	int	i;
	int str_len;

	str_len = ft_strlen(s);
	word_count = 0;
	i = 0;
	while (s[i] && i < str_len)
	{
		while(is_deli(s[i], c) && s[i])
			i++;
		while (s[i] != c && s[i])
		{
			i++;
		}
		word_count++;
		i++;
	}
	printf("\nWord_count: %d\n", word_count);
	return (word_count);
}

// static char	**fill_split(char **split, const char *s, char c)
// {
// 	int	i;
// 	int	j;
// 	int	iter;

// 	i = 0;
// 	j = 0;
// 	iter = 0;
// 	while (s[iter])
// 	{
// 		while(is_deli(s[iter], c))
// 			iter++;
// 		while (s[iter] != c && s[iter])
// 		{
// 			split[i][j++] = s[iter++];
// 		}
// 		split[i][j] = '\0';
// 		j = 0;
// 		i++;
// 		iter++;
// 	}
// 	split[i] = NULL;
	
// 	return (split);
// }


static void	fillword(char *base, const char *origin, int len, int start_pos) {
	int pos;

	pos = 0;
	while (pos < len) 
	{
		base[pos] = origin[start_pos];
		pos++;
		start_pos++;
	}
	base[pos] = 0;
}

static void free_malloc(char **split, int index)
{
	while(index >= 0) {
		free(split[index]);
		index--;
	}
	free(split);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	char	**split;
	int		len_word;
	int		j;

	if(!s || s[0] == '\0')
		return NULL;
	split = (char **)malloc(sizeof(char *) * (count_word(s, c) + 1));
	if (!split)
		return (NULL);
	i = 0;
	len_word = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && s[i] != c)
		{
			len_word++;
			i++;
		}
		printf("len: %i\n", len_word);
		//if (j == 1)
		//	split[j] = (char *)malloc(sizeof(char) * (-2 + 1));
		//else	
		split[j] = (char *)malloc(sizeof(char) * (len_word + 1));
		if (!split[j])
		{
			free_malloc(split, j);
			return (NULL);
		}
		fillword(split[j], s, len_word, i - len_word);
		while (s[i] && s[i] == c && s[i + 1] && s[i + 1] == c)
			i++;
		len_word = 0;
		j++;
		i++;
	}
	split[j] = 0;
	return (split);
}
