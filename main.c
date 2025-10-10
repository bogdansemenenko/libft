/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bsemenen <bsemenen@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 21:35:45 by bsemenen          #+#    #+#             */
/*   Updated: 2025/10/10 21:36:55 by bsemenen         ###   ########.fr       */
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
/*	char	big[] = "aaabcabcd";
	char	*empty;
	char	little[] = "blah";
	char	*answer;

	// printf("%d\n", ft_isalpha('F'));
	// printf("%d\n", ft_isdigit('1'));
	// printf("%d\n", ft_isalnum('('));
	// printf("%d\n", ft_isascii('('));
	// printf("%d\n", ft_isprint(33));
	// char s[] = "hello world";
	// ft_memset(s + 1, '.', 3*sizeof(char));
	// printf("%s\n", s);
	// ft_bzero(s + 6, 4*sizeof(char));
	// printf("%s\n", s);
	// char dest[10] = {0};
	// char src[] = "HELLO WORLD!";
	// ft_memcpy(dest, src, 5);
	// printf("ft_memcpy: %s\n", dest);
	// char dest2[10] = {0};
	// char src2[] = "blahoo bahoo";
	// ft_memmove(src2 + 2, src2, 5);
	// printf("ft_memmove: %s\n", src2);
	// char src3[] = "aboba";
	// char dst3[10] = "";
	// printf("ft_strlcpy: %zu\n",ft_strlcpy(dst3, src3, 5));
	// printf("ft_strlcpy: %s\n", dst3);
	//
	// char src4[] = "biba";
	// char dst4[] = "boba";
	// printf("ft_strlcat: %zu\n", ft_strlcat(dst4, src4, 9));
	// printf("ft_strlcat: %s\n", dst4);
	//
	// printf("ft_toupper: %c\n", ft_toupper('a'));
	// printf("ft_tolower: %c\n", ft_tolower('B'));
	//
	// char str1[] = "rukablud";
	// char c = 'l';
	// printf("ft_strchr: %p , char: %c , str: %p\n", ft_strchr(str1, c), c,
		&str1[5]);
		// char c1 = 'a';
		// printf("ft_strchr: %p , char: %c , str: %p\n", ft_strrchr(str1, c1),
			c1,
		&str1[3]);
			//
			// printf("ft_strncmp: %d\n", ft_strncmp(src4, dst4 + 5, 4));
			//
			// char str2[] = "amogus";
			// char c2 = 'g';
			//
			// printf("ft_memchr: %p, pointer to c is at: %p\n ",
				ft_memchr(str2,
				c2,
			5), &str2[3]);
				//
				// char str3[] = "im gonna fuck you";
				// char str4[] = "fuck";
				//
				// printf("ft_strnstr: %s, little: %s, big:
		%s\nPosition of little in big is: %c\n",
	// ft_strnstr(str3, str4, 1232), str4, str3, str3[8]);
	// printf("\n\n");
	// char atoi_char[] = "     \r 10000";
	// printf("ft_atoi: %i\n", ft_atoi(atoi_char));
	//
	// void* p1 = ft_calloc(0, 4);
	// void* p2 = ft_calloc(3, 1234678987654);
	//
	// printf("p1 = %p\n", p1);
	// printf("p2 = %p\n", p2);
	//
	// if (p1)
	// free(p1);
	// if (p2)
	// free(p2);
	// char *dup = ft_strdup("Gondon");
	// printf("\nft_strdup: %s\n", dup);
	// printf("pointer: %p\n", dup);
	// if(dup)
	// free(dup);
	//
	// char str_substr[] = "Le Gondon";
	// char *str_res_substr = ft_substr(str_substr, 3, 7);
	// printf("string: %s ft_substr: %s\n",str_substr, str_res_substr);
	// if(str_res_substr)
	// free(str_res_substr);
	//
	// char str_join_s1[] = "YA ";
	// char str_join_s2[] = "PIDOR";
	// char *str_join_sol = ft_strjoin(str_join_s1, str_join_s2);
	//
	// printf("s1 is: %s, s2 is: %s, ft_strjoin: %s\n", str_join_s1,
		str_join_s2, str_join_sol);
		// if(str_join_sol)
		// free(str_join_sol);
		//
		// char str_trim[] = "wwwweewepopGONDONeewwweepopwe";
		// char str_set[] = "wepo";
		// char *str_answer;
		//
		// str_answer = ft_strtrim(str_trim, str_set);
		// printf("strtrim: %s, set: %s, answer: %s\n", str_trim, str_set,
		str_answer);
		//
		// if(str_answer)
		// free(str_answer);
		// char str_split[] ="  tripouille  42  ";
		// // char c228 = ' ';
		// char **result_split;
		// result_split = ft_split(str_split, ' ');
		// for (int i = 0; result_split[i]; i++)
		// {
		// 	printf("%s\n", result_split[i]);
		// }
		// if(result_split[2] == NULL)
		// 	printf("TRUE\n");
		// for (int i = 0; result_split[i]; i++) {
		// 	free(result_split[i]);
		// }
		// free(result_split);
		empty = (char *)"";
		answer = ft_strnstr(big, "c", -1);
		printf("answer: %s\n", answer);
		// printf("str: %s, char: %c, ft_split result: ", str_split, c228);
		//
		// for(unsigned long i = 0; i < 4; i++)
		// {
		// 	printf("%s ", result_split[i]);
		// }
		// if(result_split)
		// free(result_split);
		// printf("\n");
		// int num_itoa = 1;
		// char *str_itoa = ft_itoa(num_itoa);
		//
		// printf("\nnum is: %d, answer: %s\n", num_itoa, str_itoa);
		// if(str_itoa)
		// free(str_itoa);
		//
		// char str_mapi[] = "Eto ne germania";
		//
		// printf("str mapi: %s output: %s\n", str_mapi, ft_strmapi(str_mapi,
			*gondon));
			//
			// ft_striteri(str_mapi, *leGondon);
			// printf("output striteri: %s\n", str_mapi);
			*/
}
