/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymediaya <ymediaya@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 15:19:53 by ymediaya          #+#    #+#             */
/*   Updated: 2025/12/05 15:32:53 by ymediaya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*res_list;
	t_list	*res_obj;

	if (!lst || !f | !del)
		return (NULL);
	res_list = NULL;
	while (lst)
	{
		res_obj = ft_lstnew(f(lst->content));
		if (!res_obj)
		{
			ft_lstclear(&res_list, del);
			return (NULL);
		}
		ft_lstadd_back(&res_list, res_obj);
		lst = lst->next;
	}
	return (res_list);
}
