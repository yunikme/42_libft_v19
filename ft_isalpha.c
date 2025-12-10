/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymediaya <ymediaya@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 11:11:44 by ymediaya          #+#    #+#             */
/*   Updated: 2025/11/24 11:16:52 by ymediaya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if (!((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')))
	{
		return (0);
	}
	else
		return (1);
}
// #include <stdio.h>
// int main()
// {
//     int test = 'g';
//     int test1 = '>';
//     printf("%c is alpha? %d\n", test, ft_isalpha(test));
//     printf("%c is alpha? %d", test1, ft_isalpha(test1));
// }
