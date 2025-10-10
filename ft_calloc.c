/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bsemenen <bsemenen@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 20:45:37 by bsemenen          #+#    #+#             */
/*   Updated: 2025/10/03 19:59:52 by bsemenen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

// cheack this funtion also
void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*unique_ptr;
	void	*solution;

	if (nmemb * size > 2147483647)
	{
		return (NULL);
	}
	if (nmemb == 0 || size == 0)
	{
		unique_ptr = malloc(1);
		if (!unique_ptr)
			return (NULL);
		return (unique_ptr);
	}
	solution = (void *)malloc(nmemb * size);
	if (!solution)
		return (NULL);
	return (solution);
}
