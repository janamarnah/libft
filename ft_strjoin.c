/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 14:28:01 by jalamarn          #+#    #+#             */
/*   Updated: 2025/08/20 16:23:12 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	a;
	char	*string;

	i = 0;
	a = 0;
	if (!s1 || !s2)
		return (NULL);
	string = malloc (ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!string)
		return (NULL);
	while (s1[i])
	{
		string[a++] = s1[i++];
	}
	i = 0;
	while (s2[i])
	{
		string[a++] = s2[i++];
	}
	string[a] = '\0';
	return (string);
}
/*
int main(void)
{
	printf("%s\n", ft_strjoin("Hello, ", "world!"));
}*/