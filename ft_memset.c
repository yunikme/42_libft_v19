/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymediaya <ymediaya@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 14:54:36 by ymediaya          #+#    #+#             */
/*   Updated: 2025/11/27 15:10:13 by ymediaya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*ss;
	size_t			i;

	ss = (unsigned char *) s;
	i = 0;
	while (i < n)
	{
		ss[i] = (unsigned char) c;
		i++;
	}
	return (s);
}
/*int main()
{
	char str[50] = "Welcome to Tutorialspoint";
	printf("Before: %s\n", str);
	ft_memset(str, '#', 7);
	printf("After: %s", str);
}*/
