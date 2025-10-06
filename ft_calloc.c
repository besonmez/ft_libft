/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: beysonme <beyzasonmez565@gmail.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 21:23:14 by beysonme          #+#    #+#             */
/*   Updated: 2024/11/01 18:26:40 by beysonme         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t num_elements, size_t element_size)
{
	size_t	t_size;
	void	*str;
	char	*ptr;
	size_t	i;

	t_size = num_elements * element_size;
	str = malloc(t_size);
	if (!str)
		return (0);
	else
	{
		ptr = (char *)str;
		i = 0;
		while (i < t_size)
		{
			ptr[i] = 0;
			i++;
		}
		return (str);
	}
}
