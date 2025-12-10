/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymediaya <ymediaya@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 13:13:07 by ymediaya          #+#    #+#             */
/*   Updated: 2025/12/05 15:59:49 by ymediaya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	word_count(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
		else
			i++;
	}
	return (count);
}

char	*word_split(const char *s, char c)
{
	char	*word;
	int		i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	word = (char *) malloc ((i + 1) * sizeof(char));
	if (!word)
		return (NULL);
	i = 0;
	while (s[i] && s[i] != c)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	int		j;
	char	**split;

	i = 0;
	j = 0;
	if (!s)
		return (NULL);
	split = (char **) malloc ((word_count(s, c) + 1) * sizeof(char *));
	if (!split || !s)
		return (NULL);
	while (s[i])
	{
		if (s[i] != c)
		{
			split[j] = word_split(&s[i], c);
			while (s[i] && s[i] != c)
				i++;
			j++;
		}
		else
			i++;
	}
	split[j] = 0;
	return (split);
}
/*int main ()
{
	char *s = "good morning";
	char c = ' ';
	char ** result = ft_split(s, c);

	printf("Before: %s\n", s);
	printf("After: \n");

	int	i = 0;
	while(result[i])
	{
		printf("[%d] %s\n", i, result[i]);
		i++;
	}
}*/
