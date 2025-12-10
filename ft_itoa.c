/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymediaya <ymediaya@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 13:37:39 by ymediaya          #+#    #+#             */
/*   Updated: 2025/12/03 16:52:41 by ymediaya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	int_len(long nbr)
{
	int	count;

	count = 0;
	if (nbr <= 0)
	{
		count++;
	}
	while (nbr != 0)
	{
		nbr /= 10;
		count++;
	}
	return (count);
}

static int	is_zero(long n, char *result)
{
	if (n == 0)
	{
		result[0] = '0';
		return (1);
	}
	return (0);
}

char	*ft_itoa(int n)
{
	int		len;
	char	*result;
	long	nbr;

	nbr = n;
	len = int_len(nbr);
	result = malloc(len + 1);
	if (!result)
		return (NULL);
	result[len] = '\0';
	if (is_zero(nbr, result) == 1)
		return (result);
	if (nbr < 0)
	{
		result[0] = '-';
		nbr = -nbr;
	}
	while (nbr > 0)
	{
		result[--len] = ((nbr % 10) + 48);
		nbr /= 10;
	}
	return (result);
}
/*int main()
{
	int n = 500;
	char *res = ft_itoa(n);
	printf("After: %s", res);
}*/
