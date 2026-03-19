/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhcosta- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 15:22:28 by jhcosta-          #+#    #+#             */
/*   Updated: 2026/03/06 15:22:28 by jhcosta-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
//I created two variables to store the original values
void	ft_ultimate_div_mod(int *a, int *b)
{
	int	div;
	int	mod;

	div = *a;
	mod = *b;
	*a = div / mod;
	*b = div % mod;
}

int	main(void)
{
	int	a;
	int	b;

	a = 20;
	b = 6;
	ft_ultimate_div_mod(&a, &b);
	printf("resultado divisao: %d\n", a);
	printf("resultado modulo: %d", b);
}
