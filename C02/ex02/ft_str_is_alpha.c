/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhcosta- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 15:59:17 by jhcosta-          #+#    #+#             */
/*   Updated: 2026/03/10 15:59:17 by jhcosta-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <unistd.h>

// void	ft_putnbr(int nb);
// void	ft_putchar(char c);

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if ((str[i] < 'A') || (str[i] > 'Z' && str[i] < 'a') || (str[i] > 'z'))
		{
			return (0);
		}
		i++;
	}
	return (1);
}

// int	main(void)
// {
// 	char	*str1;
// 	char	*str2;

// 	str1 = "Hello";
// 	str2 = "Hello1";
// 	ft_putnbr(ft_str_is_alpha(str1));
// 	write(1, "\n", 1);
// 	ft_putnbr(ft_str_is_alpha(str2));
// 	write(1, "\n", 1);
// 	ft_putnbr(ft_str_is_alpha(""));
// }

// void	ft_putnbr(int nb)
// {
// 	long	nbr;

// 	nbr = nb;
// 	if (nbr < 0)
// 	{
// 		ft_putchar('-');
// 		nbr = -nbr;
// 	}
// 	if (nbr >= 10)
// 	{
// 		ft_putnbr(nbr / 10);
// 	}
// 	ft_putchar(nbr % 10 + '0');
// }

// void	ft_putchar(char c)
// {
// 	write(1, &c, 1);
// }
