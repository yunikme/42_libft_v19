/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymediaya <ymediaya@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 16:27:43 by ymediaya          #+#    #+#             */
/*   Updated: 2025/12/08 13:39:13 by ymediaya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*s;
	size_t	sum;

	if ((long long)nmemb < 0 && (long long)size < 0)
		return (NULL);
	if (nmemb != 0 && size != 0 && nmemb > (size_t)-1 / size)
		return (NULL);
	if (nmemb == 0 || size == 0)
	{
		s = malloc(1);
		if (!s)
			return (NULL);
		((unsigned char *)s)[0] = 0;
		return (s);
	}
	sum = nmemb * size;
	s = malloc(sum);
	if (!s)
		return (NULL);
	ft_memset(s, 0, sum);
	return (s);
}
