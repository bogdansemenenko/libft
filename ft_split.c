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
char **ft_split(char const *s, char c)
{
	int i;
	int slen;
	char **split;
	int word_count;

	word_count = 0;
	slen = ft_strlen(s);
	i = 0;

	while(s[i] == c)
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

	split = (char **)malloc(sizeof(char *) * word_count + 1);
	if(!split)
		return NULL;
	i = 0;
	int len_word = 0;
	int j = 0;
	while(s[i])
	{
		while(s[i] != c && s[i])
		{
			len_word++;
			i++;
		}
		split[j] = (char *)malloc(sizeof(char) * len_word + 1);
		if(!split[j])
			return NULL;
		printf("len_word: %d\n", len_word);
		len_word = 0;
		j++;
		i++;
	}
	i = 0;
	j = 0;
	int jopa = 0;
	while(s[jopa] == c)
		jopa++;
	while (s[jopa])
	{
		while(s[jopa] != c && s[jopa])
		{
			split[j][i++] = s[jopa++];
		}
		printf("j: %d split:%s\n", j, split[j]);
		i = 0;
		j++;
		jopa++;
	}
	return split;
	
}
