/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymediaya <ymediaya@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 11:23:18 by ymediaya          #+#    #+#             */
/*   Updated: 2025/11/24 11:28:10 by ymediaya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (!((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') 
			|| (c >= '0' && c <= '9')))
	{
		return (0);
	}
	else
		return (1);
}

// # include <unistd.h>
// int main()
// {
//     int c = 'A';
//     int d = '?';
//     int res1 = ft_isalnum(c);
//     int res2 = ft_isalnum(d);
//     char out1 = res1 + '0';
//     char out2 = res2 + '0';
//     write(1, &out1, 1);
//     write(1, "\n", 1);
//     write(1, &out2, 1);
// }
