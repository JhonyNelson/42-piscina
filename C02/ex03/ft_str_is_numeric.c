/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhcosta- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 16:58:25 by jhcosta-          #+#    #+#             */
/*   Updated: 2026/03/10 16:58:25 by jhcosta-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <unistd.h>

// void	ft_putnbr(int nb);
// void	ft_putchar(char c);

int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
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

// 	str1 = "2";
// 	str2 = "a";
// 	ft_putnbr(ft_str_is_numeric(str1));
// 	write(1, "\n", 1);
// 	ft_putnbr(ft_str_is_numeric(str2));
// 	write(1, "\n", 1);
// 	ft_putnbr(ft_str_is_numeric(""));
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
