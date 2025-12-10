/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymediaya <ymediaya@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 11:42:26 by ymediaya          #+#    #+#             */
/*   Updated: 2025/11/24 11:43:20 by ymediaya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (!(c >= 0 && c <= 127))
		return (0);
	else
		return (1);
}

// int main()
// {
//     int i = 'f';
//     int h = 129;
//     printf("%d is ascii? %d\n", i, ft_isascii(i));
//     printf("%d is ascii? %d", h, ft_isascii(h));
// }
