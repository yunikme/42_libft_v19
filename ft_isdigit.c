/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymediaya <ymediaya@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 11:44:15 by ymediaya          #+#    #+#             */
/*   Updated: 2025/11/24 11:45:35 by ymediaya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (!(c <= '9' && c >= '0'))
		return (0);
	else
		return (1);
}

/*int main()
{
    int c = '8';
    int g = 'r';
    printf("%c is digit? %d\n", c, ft_isdigit(c));
    printf("%c is digit? %d", g, ft_isdigit(g));
}*/
