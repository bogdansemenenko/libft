/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bsemenen <bsemenen@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 18:20:29 by bsemenen          #+#    #+#             */
/*   Updated: 2025/10/02 19:30:11 by bsemenen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
int ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char *str1;
	unsigned char *str2;

	size_t i;

	i = 0;
	str1 = (unsigned char *) s1;
	str2 = (unsigned char *) s2;

	while (str1[i] == str2[i] && i < n)
		i++;	

	return (str1[i] - str2[i]);
}
