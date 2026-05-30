/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/16 09:37:48 by arafaram          #+#    #+#             */
/*   Updated: 2024/11/11 10:43:35 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static size_t	ft_strlen2(const char *s)
{
	size_t	i;

	i = 0;
	if (s == NULL)
		return (0);
	while (s[i] != '\0')
		i++;
	return (i);
}

char	*ft_strjoin_new(char *stash, char *buffer)
{
	size_t	i;
	size_t	j;
	size_t	len_res;
	char	*res;

	i = 0;
	j = 0;
	len_res = ft_strlen2(stash) + ft_strlen2(buffer);
	res = (char *)malloc((len_res + 1) * sizeof(char));
	if (res == NULL)
		return (NULL);
	while ((stash != NULL) && (stash[i] != '\0'))
	{
		res[i] = stash[i];
		i++;
	}
	while (buffer[j] != '\0')
		res[i++] = buffer[j++];
	res[i] = '\0';
	free(stash);
	stash = NULL;
	return (res);
}

char	*get_string(char *stash)
{
	size_t	i;
	size_t	len_res;
	char	*res;

	i = 0;
	len_res = ft_len_stash(stash);
	res = (char *)malloc((len_res + 1) * sizeof(char));
	if (res == NULL)
		return (NULL);
	while (i < len_res)
	{
		res[i] = stash[i];
		i++;
	}
	res[i] = '\0';
	return (res);
}

char	*clean_stash(char *stash)
{
	size_t	i;
	size_t	id_sta;
	size_t	len_sta;
	char	*new_sta;

	i = 0;
	id_sta = ft_len_stash(stash);
	len_sta = ft_strlen2(stash) - id_sta;
	new_sta = (char *)malloc((len_sta + 1) * sizeof(char));
	if (new_sta == NULL)
		return (NULL);
	while (i < len_sta)
		new_sta[i++] = stash[id_sta++];
	new_sta[i] = '\0';
	free(stash);
	stash = NULL;
	return (new_sta);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*buffer;
	ssize_t		bytes;

	buffer = NULL;
	buffer = ft_alloc_memory(buffer, 1);
	if (stash == NULL)
		stash = ft_alloc_memory(stash, 1);
	if ((buffer == NULL) || (stash == NULL))
		return (NULL);
	while (1)
	{
		bytes = read(fd, buffer, BUFFER_SIZE);
		stash = ft_strjoin_new(stash, buffer);
		if (((bytes == 0) && (stash[0] != '\0')) || test_buffer(buffer) != 0)
			break ;
		else if ((bytes == 0) || (bytes == -1))
			return (ft_free_all_2(buffer, &stash));
		ft_alloc_memory(buffer, 0);
	}
	free(buffer);
	buffer = get_string(stash);
	stash = clean_stash(stash);
	return (buffer);
}
