/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhcosta- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 11:03:36 by jhcosta-          #+#    #+#             */
/*   Updated: 2026/03/11 11:03:36 by jhcosta-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <unistd.h>

// void	ft_putnbr(int nb);
// void	ft_putchar(char c);

int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] < 'A' || str[i] > 'Z')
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
// 	char	*str3;

// 	str1 = "ABCD";
// 	str2 = "abcd";
// 	str3 = "";
// 	ft_putnbr(ft_str_is_uppercase(str1));
// 	write(1, "\n", 1);
// 	ft_putnbr(ft_str_is_uppercase(str2));
// 	write(1, "\n", 1);
// 	ft_putnbr(ft_str_is_uppercase(str3));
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