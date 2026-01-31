/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   print.c                                             :+:    :+:           */
/*                                                      +:+                   */
/*   By: biversen <marvin@42.fr>                       +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/01/30 18:40:28 by biversen       #+#    #+#                */
/*   Updated: 2026/01/31 14:41:38 by biversen       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print(int box[4][4])
{
	int	indexv;
	int	indexh;
	int	tmp;

	indexv = 0;
	indexh = 0;
	while (indexv < 4)
	{
		indexh = 0;
		while (indexh < 4)
		{
			tmp = box[indexv][indexh] + '0';
			write(1, &tmp, 1);
			indexh++;
		}
		write(1, "\n", 1);
		indexv++;
	}
}

void	printdebugtb(int input[4][4], int val)
{
	int	tmp;
	int	inputh;

	inputh = -1;
	tmp = 0;
	if (val == 0)
	{
		write(1, "  ", 2);
		while (inputh++ < 3)
		{
			tmp = input[val][inputh] + '0';
			write(1, &tmp, 1);
		}
		write(1, "\n  ||||\n", 9);
	}
	else
	{
		write(1, "  ||||\n  ", 9);
		while (inputh++ < 3)
		{
			tmp = input[val][inputh] + '0';
			write(1, &tmp, 1);
		}
		write(1, "\n", 1);
	}
}

void	printdebuglr(int input, int val)
{
	int	tmp;

	tmp = input + '0';
	if (val == 1)
	{
		write(1, &tmp, 1);
		write(1, "-", 1);
	}
	else
	{
		write(1, "-", 1);
		write(1, &tmp, 1);
		write(1, "\n", 1);
	}
}

void	printdebug(int box[4][4], int inputs[4][4])
{
	int	indexv;
	int	indexh;
	int	tmp;

	indexv = -1;
	while (indexv++ < 3)
	{
		if (indexv == 0)
		{
			printdebugtb(inputs, 0);
		}
		indexh = -1;
		printdebuglr(inputs[2][indexv], 1);
		while (indexh++ < 3)
		{
			tmp = box[indexv][indexh] + '0';
			write(1, &tmp, 1);
		}
		printdebuglr(inputs[3][indexv], 2);
		if (indexv == 3)
		{
			printdebugtb(inputs, 1);
		}
	}
}

