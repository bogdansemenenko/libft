/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bsemenen <bsemenen@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 21:41:17 by bsemenen          #+#    #+#             */
/*   Updated: 2025/10/13 22:44:28 by bsemenen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list *head;

	head = (t_list *)malloc(sizeof(t_list));
	if(!head || !content)
		return (NULL);

	head->content = content;
	head->next = NULL;
	return(head);
}
