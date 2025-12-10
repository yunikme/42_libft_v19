/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymediaya <ymediaya@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 12:15:32 by ymediaya          #+#    #+#             */
/*   Updated: 2025/11/25 16:34:21 by ymediaya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (little[0] == '\0')
		return ((char *)(big)); 
	while (big[i] != '\0' && i < len)
	{
		j = 0;
		while (big[i + j] && big[i + j] == little[j] && i + j < len)
		{
			j++;
			if (little[j] == '\0')
				return ((char *) &big[i]);
		}
		i++;
		j = 0;
	}
	return (0);
}

/*int main()
{
	const char *lgstr = "Foo Bar Baz";
	const char *smstr = "Bar";
	char *ptr;
	
	ptr = ft_strnstr(lgstr, smstr, 5);
	printf("%s inside %s? %s", lgstr, smstr, ptr);
}*/
