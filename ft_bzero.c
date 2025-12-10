/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymediaya <ymediaya@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 15:11:56 by ymediaya          #+#    #+#             */
/*   Updated: 2025/11/27 15:50:29 by ymediaya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*ss;
	size_t			i;

	i = 0;
	ss = (unsigned char *)s;
	while (i < n)
	{
		ss[i] = 0;
		i++;
	}
}
/*int	main()
{
	char str[10] = "Hello";
	printf("Before: %s\n", str);
	ft_bzero(str, 2);
	printf("After: %s", str);	
}*/
