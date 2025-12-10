/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymediaya <ymediaya@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 11:46:03 by ymediaya          #+#    #+#             */
/*   Updated: 2025/11/24 11:46:55 by ymediaya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (!(c >= 32 && c <= 126))
		return (0);
	else
		return (1);
}
// int main()
// {
//     int c = 48;
//     int d = -1;
//     printf("%d is print? %d\n", c, ft_isprint(c));
//     printf("%d is print? %d", d, ft_isprint(d));
// }
