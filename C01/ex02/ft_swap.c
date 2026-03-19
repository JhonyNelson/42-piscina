/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhcosta- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 17:59:16 by jhcosta-          #+#    #+#             */
/*   Updated: 2026/03/03 17:59:16 by jhcosta-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

int	main(void)
{
	int a;
	int b;

	a = 42;
	b = 84;
	printf("Before swapping: a = %d, b = %d\n", a, b);
	ft_swap(&a, &b);
	printf("After swapping: a = %d, b = %d", 	a, b);
	return(0);	
}
