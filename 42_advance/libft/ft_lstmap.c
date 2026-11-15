/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a1-6 <a1-6@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 00:18:38 by username          #+#    #+#             */
/*   Updated: 2026/11/15 11:10:35 by a1-6             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include "libft.h"

// static void	*plus_one(void *content)
// {
// 	int	*new;

// 	new = malloc(sizeof(int));
// 	if (!new)
// 		return (NULL);
// 	*new = *(int *) content + 1;
// 	return (new);
// }

void	*reverse_string(void *content)
{
	char	*src;
	char	*result;
	size_t	len;
	size_t	i;

	src = (char *) content;
	len = ft_strlen(src);
	result = malloc(len + 1);
	if (!result)
		return (NULL);
	i = 0;
	while (i < len)
	{
		result[i] = src[len - 1 - i];
		i++;
	}
	result[len] = '\0';
	return (result);
}

t_list	*if_fail(t_list **node, void *new_content, void (*del)(void *))
{
	if (new_content)
		del(new_content);
	ft_lstclear(node, del);
	return (NULL);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*node;
	void	*new_content;

	if (!lst || !f)
		return (NULL);
	new_list = NULL;
	new_content = NULL;
	node = NULL;
	while (lst)
	{
		new_content = f(lst->content);
		if (!new_content)
			return (if_fail(&new_list, new_content, del));
		node = ft_lstnew(new_content);
		if (!node)
			return (if_fail(&new_list, new_content, del));
		ft_lstadd_back(&new_list, node);
		lst = lst->next;
	}
	return (new_list);
}

int	main(void)
{
	t_list	node1;
	t_list	node2;
	t_list	*result;

	node1.content = (void *) "th";
	node1.next = &node2;
	node2.content = (void *) "XhysoALCLhLkArEqqShUqYMMsxEGFl";
	node2.next = NULL;
	result = ft_lstmap(&node1, reverse_string, free);
	assert(result != NULL);
	assert(result->next != NULL);
	assert(result->next->next == NULL);
	assert(strcmp(result->content, "ht") == 0);
	assert(strcmp(result->next->content,
			"lFGExsMMYqUhSqqErAkLhLCLAosyhX") == 0);
	printf("%s -> ", (char *) result->content);
	printf("%s -> (null)\n", (char *) result->next->content);
	printf("All tests passed!\n");
	ft_lstclear(&result, free);
	return (0);
}

// int	main(void)
// {
// 	t_list	node1;
// 	t_list	node2;
// 	t_list	*new;
// 	int		a;
// 	int		b;

// 	a = 1;
// 	b = 2;
// 	node2.next = NULL;
// 	node2.content = &b;
// 	node1.next = &node2;
// 	node1.content = &a;
// 	new = ft_lstmap(&node1, plus_one, del);
// 	printf("%d\n", *(int *) new->content);
// 	printf("%d\n", *(int *) new->next->content);
// 	ft_lstclear(&new, del);
// }
