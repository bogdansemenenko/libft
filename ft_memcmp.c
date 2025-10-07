/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bsemenen <bsemenen@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 18:20:29 by bsemenen          #+#    #+#             */
/*   Updated: 2025/10/07 19:37:57 by bsemenen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
int ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char *str1;
	const unsigned char *str2;

	size_t i;

	i = 0;
	str1 = s1;
	str2 = s2;
	
	while (n--)
	{
		if(*str1 != *str2)
			return (*str1 - *str2);

		str1++;
		str2++;
	}
	return (0);
}


