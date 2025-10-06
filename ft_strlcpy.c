/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: beysonme <beyzasonmez565@gmail.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/11 14:06:14 by beysonme          #+#    #+#             */
/*   Updated: 2024/10/23 20:24:10 by beysonme         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	a;

	a = 0;
	i = 0;
	while (src[a] != '\0')
	{
		if ((src[i] && (i < size - 1) && size != 0))
		{
			dest[i] = src[i];
			i++;
		}
		a++;
	}
	if (size > 0)
		dest[i] = '\0';
	return (a);
}
