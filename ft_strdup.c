/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymediaya <ymediaya@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 15:52:31 by ymediaya          #+#    #+#             */
/*   Updated: 2025/11/27 16:26:08 by ymediaya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	s_len;
	char	*target;
	size_t	i;

	s_len = ft_strlen(s);
	target = (char *)malloc((s_len + 1) * sizeof(char));
	if (!target)
		return (0);
	i = 0;
	while (s_len >= i)
	{
		target[i] = s[i];
		i++;
	}
	return (target);
}
/*int main ()
{
	char *s1 = "I eat a lot";
	char *target = ft_strdup(s1);
	printf("%s\n", target);
}*/
