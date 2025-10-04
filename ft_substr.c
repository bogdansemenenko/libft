/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bsemenen <bsemenen@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/03 18:17:45 by bsemenen          #+#    #+#             */
/*   Updated: 2025/10/03 19:50:58 by bsemenen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char			*sub;
	unsigned int	len_str;
	size_t			i;

	i = 0;
	len_str = ft_strlen(s);
	if (start > len_str || !s || len <= 1)
	{
		return (NULL);
	}
	sub = (char *)malloc(sizeof(char) * len);
	if (!sub)
		return (NULL);
	while (s[i] && i < len - 1)
	{
		sub[i] = s[start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}
