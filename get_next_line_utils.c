/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/16 09:38:04 by arafaram          #+#    #+#             */
/*   Updated: 2024/11/11 10:03:17 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_alloc_memory(char *buffer, short test)
{
	size_t	i;

	i = 0;
	if (test == 1)
	{
		buffer = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char));
		if (buffer == NULL)
			return (NULL);
	}
	while (i < BUFFER_SIZE + 1)
		buffer[i++] = '\0';
	return (buffer);
}

char	*ft_free_all(char *stash, char *buffer)
{
	free(stash);
	free(buffer);
	stash = NULL;
	buffer = NULL;
	return (NULL);
}

size_t	test_buffer(char *buffer)
{
	size_t	i;

	i = 0;
	if (buffer == NULL)
		return (0);
	while (buffer[i] != '\0')
	{
		if (buffer[i] == '\n')
			return (++i);
		i++;
	}
	return (0);
}

size_t	ft_len_stash(char *stash)
{
	size_t	i;

	i = 0;
	if (stash == NULL)
		return (0);
	while (stash[i] != '\0')
	{
		if (stash[i] == '\n')
			return (++i);
		i++;
	}
	return (i);
}

char	*ft_free_all_2(char *stash, char **buffer)
{
	*buffer = ft_free_all(stash, *buffer);
	return (NULL);
}
