/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bsemenen <bsemenen@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 21:35:45 by bsemenen          #+#    #+#             */
/*   Updated: 2025/10/12 22:16:31 by bsemenen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
static char gondon(unsigned int lox, char a)
{
	if(lox % 2 == 0)
	{
		return (ft_tolower(a));
	}
	else
	{
		return (ft_toupper(a));
	}
	return(a);
}

static void leGondon(unsigned int lox, char *a)
{
	if(lox % 2 == 0)
	{
		*a = ft_tolower(*a);
	}
	else
	{
		*a = ft_toupper(*a);
	}
}*/

int	main(void)
{
	char haystack[30] = "aaabcabcd";
	char *empty = (char *)"";
	char needle[10] = "aabc";

	char *answer;

	answer = ft_strnstr(haystack, "cd", 15);
	printf("\nanswer: %s\n", answer);

}
