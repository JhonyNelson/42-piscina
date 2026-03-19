/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhcosta- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 18:12:40 by jhcosta-          #+#    #+#             */
/*   Updated: 2026/03/11 18:12:40 by jhcosta-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <unistd.h>

// void	ft_putnbr(int nb);
// void	ft_putstr(char *str);
// void	ft_putchar(char c);

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	src_len;

	i = 0;
	src_len = 0;
	while (src[src_len])
	{
		src_len++;
	}
	if (size > 0)
	{
		while (src[i] && i < size - 1)
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
	return (src_len);
}

// int	main(void)
// {
// 	char	dest[30];
// 	char	*src;

// 	src = "hola amigos";
// 	ft_strlcpy(dest, src, 40);
// 	ft_putstr(dest);
// 	write(1, "\n", 1);
// 	ft_putnbr(ft_strlcpy(dest, src, 40));
// 	return (0);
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

// void	ft_putstr(char *str)
// {
// 	int	i;

// 	i = 0;
// 	while(str[i])
// 	{
// 		write(1, &str[i], 1);
// 		i++;
// 	}
// }

// void	ft_putchar(char c)
// {
// 	write(1, &c, 1);
// }
