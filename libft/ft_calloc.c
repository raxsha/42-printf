/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_calloc.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/07 11:53:36 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// clears a space in memory for 'count' items of size 'size'
// notes on the extra size_t overflow check:
// (size_t)-1 is guaranteed to be the largest value that will fit in a size_t
// how do you detect when the product count*size overflows the max here?
// we can't check with count*size directly bc it overflows,
// so we switch the equation with a division

void	*ft_calloc(size_t count, size_t size)
{
	void	*cleared;

	if (size > 0 && count > ((size_t) - 1) / size)
		return (NULL);
	cleared = (void *) malloc(count * size);
	if (!cleared)
		return (NULL);
	ft_bzero(cleared, count * size);
	return (cleared);
}
