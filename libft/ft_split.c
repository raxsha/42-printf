/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_split.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/13 11:50:30 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// returns an array of strings created by dividing `s` at every `c`

static int	ft_count_words(const char *s, char c)
{
	int	i;
	int	word_count;

	i = 0;
	word_count = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i] && s[i] != c)
		{
			word_count++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (word_count);
}

static char	*ft_add_word(char const *str, char c)
{
	int		len_word;
	char	*word;

	len_word = 0;
	while (str[len_word] && str[len_word] != c)
		len_word++;
	word = ft_substr(str, 0, len_word);
	if (word)
		return (word);
	else
		return (NULL);
}

static void	ft_free_split(char **ret, int i)
{
	while (i > 0)
		free(ret[--i]);
	free(ret);
}

static int	ft_add_to_split(char **ret, char const **str, char c, int i)
{
	char	*word;

	word = ft_add_word(*str, c);
	if (!word)
		return (0);
	ret[i] = word;
	return (1);
}

char	**ft_split(char const *str, char c)
{
	char	**ret;
	int		i;

	if (!str)
		return (NULL);
	ret = malloc(sizeof(char *) * (ft_count_words(str, c) + 1));
	if (!ret)
		return (NULL);
	i = 0;
	while (*str)
	{
		while (*str == c)
			str++;
		if (*str && !ft_add_to_split(ret, &str, c, i++))
			return (ft_free_split(ret, i - 1), NULL);
		while (*str && *str != c)
			str++;
	}
	ret[i] = NULL;
	return (ret);
}
