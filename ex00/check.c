/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   check.c                                            :+:    :+:            */
/*                                                     +:+                    */
/*   By: swetting <swetting@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/31 17:02:49 by swetting      #+#    #+#                 */
/*   Updated: 2026/01/31 18:50:24 by swetting      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

int		is_valid(int positions[4][4], int x, int y, int number)
{

	int index;
	int	sum;

	index = 0;
	sum = 0;
	while (index < 4)
		sum += positions[index++][y];
	if (sum + number != 10)
		return (0);
	index = 0;
	sum = 0;
	while (index < 4)
		sum += positions[x][index++];
	if (sum + number != 10)
		return (0);
	return (1);
}

void	add_number(int positions[4][4], int x, int y)
{
	int		number;

	number = 0;
	while (++number <= 4)
		if (is_valid(positions, x, y, number))
			positions[x][y] = number;
}

void	add_2_numbers(int positions[4][4], int x1, int x2, int y1, int y2)
{

}

int		sum_row(int positions[4][4], int x, int y1, int y2, int n1, int n2)
{

}

int		sum_collumn()
{

}

int		check_row(int positions[4][4], int x, int y1, int y2, int n1, int n2)
{

}

int		check_collumn(int positions[4][4], int y, int x1, int x2, int n1, int n2)
{
	
}

// int		both_valid(int positions[4][4], int x1, int x2, int y1, int y2, int n1, int n2)
// {
// 	int index;

// 	if (x1 == x2)
// 		check_collumn()
// }

void	find_gap_horizontal(int positions[4][4])
{
	int		x;
	int		y;
	int		count;
	int		xy_gaps[2][2];

	y = 0;
	while (y < 4)
	{
		x = 0;
		count = 0;
		while (x < 4)
		{
			if (positions[x][y] == 0)
			{
				xy_gaps[count][x];
				xy_gaps[count][y];
				count++;
			}	
		}
		if (count == 1)
			add_number(positions, xy_gaps[0], xy_gaps[1]);
		if (count == 2)
			add_2_numbers(positions, xy_gaps[0][0], xy_gaps[1][0], xy_gaps[0][1], xy_gaps[1][1]);
	}

}

void	find_gap_vertical(int positions[4][4])
{
	int		x;
	int		y;
	int		count;
	int		xy_gaps[2][2];

	x = 0;
	while (x < 4)
	{
		y = 0;
		count = 0;
		while (y < 4)
		{
			if (positions[x][y] == 0)
			{
				xy_gaps[count][x];
				xy_gaps[count][y];
				count++;
			}	
		}
		if (count == 1)
			add_number(positions, xy_gaps[0], xy_gaps[1]);
		if (count == 2)
			add_2_numbers(positions, xy_gaps[0][0], xy_gaps[1][0], xy_gaps[0][1], xy_gaps[1][1]);
	}

}