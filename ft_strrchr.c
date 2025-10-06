/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: beysonme <beyzasonmez565@gmail.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/11 11:41:02 by beysonme          #+#    #+#             */
/*   Updated: 2024/11/05 16:29:54 by beysonme         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned char	a;
	int				i;

	i = ft_strlen(s);
	a = (unsigned char)c;
	while (i >= 0)
	{
		if (s[i] == a)
			return ((char *)& s[i]);
		i--;
	}
	return (0);
}
