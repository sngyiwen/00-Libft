/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/25 10:48:23 by ysng              #+#    #+#             */
/*   Updated: 2023/09/25 11:45:20 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
n: The integer to output.
fd: The file descriptor on which to write.

Outputs the integer ’n’ to the given file
descriptor.
*/
void	ft_putnbr_fd(int n, int fd)
{
	long	number;

	number = n;
	if (number < 0)
	{
		ft_putchar_fd('-', fd);
		number *= -1;
	}
	if (number > 9)
	{
		ft_putnbr_fd(number / 10, fd);
		ft_putchar_fd((number % 10) + 48, fd);
	}
	else
		ft_putchar_fd(number + 48, fd);
}
/*
int	main(void)
{
	int number1 = 42;  // Test with a number greater than 10
	int number2 = 7;   // Test with a number less than 10
	int number3 = -15; // Test with a negative integer

	// Test with number1 (greater than 10)
	ft_putnbr_fd(number1, 1); // Output will be "42"
	ft_putchar_fd('\n', 1);   // Add a newline for clarity

	// Test with number2 (less than 10)
	ft_putnbr_fd(number2, 1); // Output will be "7"
	ft_putchar_fd('\n', 1);   // Add a newline for clarity

	// Test with number3 (negative integer)
	ft_putnbr_fd(number3, 1); // Output will be "-15"
	ft_putchar_fd('\n', 1);   // Add a newline for clarity

	return (0);
}*/
