/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/16 09:37:53 by arafaram          #+#    #+#             */
/*   Updated: 2024/11/11 10:43:42 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1000
# endif

# include <stdlib.h>
# include <unistd.h>

char	*ft_alloc_memory(char *buffer, short test);
char	*ft_strjoin_new(char *stash, char *buffer);
char	*get_string(char *stash);
char	*ft_free_all(char *stash, char *buffer);
size_t	test_buffer(char *buffer);
size_t	ft_len_stash(char *stash);
char	*get_next_line(int fd);
char	*ft_free_all_2(char *stash, char **buffer);

#endif
