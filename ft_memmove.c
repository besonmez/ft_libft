/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: beysonme <beyzasonmez565@gmail.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 20:48:05 by beysonme          #+#    #+#             */
/*   Updated: 2024/11/01 18:29:37 by beysonme         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t len)
{
	size_t		i;
	char		*dest1;
	const char	*src1;

	i = 0;
	dest1 = (char *)dest;
	src1 = (const char *)src;
	if (!dest && !src)
		return (0);
	if (dest1 < src1)
	{
		while (i < len)
		{
			dest1[i] = src1[i];
			i++;
		}
	}
	else if (dest1 > src1)
	{
		while (len-- > 0)
			dest1[len] = src1[len];
	}
	return (dest);
}
