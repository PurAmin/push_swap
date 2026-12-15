/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelhda <abdelhda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 19:34:06 by aghommit          #+#    #+#             */
/*   Updated: 2026/12/12 15:42:16 by abdelhda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static size_t	word_count(char const *s)
{
	size_t	count;
	size_t	in_word;
	size_t	i;

	count = 0;
	in_word = 0;
	i = 0;
	while (s[i])
	{
		if (check_whi_pace(s[i]) != 0 && in_word == 0)
		{
			count++;
			in_word = 1;
		}
		else if (check_whi_pace(s[i]) == 0)
			in_word = 0;
		i++;
	}
	return (count);
}

void	free_everything(char **arr)
{
	int		i;

	if (!arr)
		return;
	i = 0;
	while (arr[i] != NULL)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
	arr = NULL;
}
	
static size_t	fill_arr(const char *s, char **arr, size_t index)
{
	size_t	end;
	size_t	i;

	end = 0;
	while (s[end] && check_whi_pace(s[end]) != 0)
		end++;
	arr[index] = malloc(end + 1);
	if (!arr[index])
		return (1);
	i = 0;
	while (i < end)
	{
		arr[index][i] = *s;
		s++;
		i++;
	}
	arr[index][i] = '\0';
	return (0);
}

static char	**helper_fill_arr(char const *s, char **arr)
{
	size_t	i;
	size_t	count;

	count = word_count(s);
	i = 0;
	while (i < count)
	{
		while (*s && check_whi_pace(*s) == 0)
			s++;
		if (fill_arr(s, arr, i) == 1)
		{
			free_everything(arr);
			return (NULL);
		}
		while (*s && check_whi_pace(*s) != 0)
			s++;
		i++;
	}
	arr[i] = NULL;
	return (arr);
}

char	**ft_split(char const *s)
{
	char	**arr;
	size_t	count;

	if (!s)
		return (NULL);
	count = word_count(s);
	arr = malloc((count + 1) * sizeof(char *));
	if (!arr)
		return (NULL);
	return (helper_fill_arr(s, arr));
}
