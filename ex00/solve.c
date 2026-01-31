/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   solve.c                                            :+:    :+:            */
/*                                                     +:+                    */
/*   By: anonymous <anonymous@student.codam.nl>       +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/31 11:51:53 by anonymous     #+#    #+#                 */
/*   Updated: 2026/01/31 18:53:32 by swetting      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

void	fill_visible(int visible_left_right[4][2], int visible_top_bottom[4][2], int sides[4][4]);

//counting with x = 0 (most left) 0 to x=  3 (most right), top = 0; bottom = 1;
//counting with y = 0 (top) and y = 3 (bottom), Left = 0; right = 1;
int left = 0;
int right = 1;
int top = 0;
int bottom = 1;

void	fill4and1(int visible_LR[4][2], int visible_TB[4][2], int positions[4][4])
{
	int	x;
	int	y;

	x = 0;
	y = 0;
	while (y < 4)
	{
		if (visible_LR[y][left] == 1)
			positions[0][y] = 4;
		if (visible_LR[y][right] == 1)
			positions[3][y] = 4;
		if (visible_LR[y][left] == 4)
		{
			positions[0][y] = 1; positions[1][y] = 2; positions[2][y] = 3; positions[3][y] = 4;
		}	
		if (visible_LR[y][right] == 4)
		{
			positions[0][y] = 4; positions[1][y] = 3; positions[2][y] = 2; positions[3][y] = 1;
		}
		y++;
	}
	while (x < 4)
	{
		if (visible_TB[x][top] == 1)
			positions[x][0] = 4;
		if (visible_TB[x][bottom] == 1)
			positions[x][3] = 4;
		if (visible_TB[x][top] == 4)
		{
			positions[x][0] = 1; positions[x][1] = 2; positions[x][2] = 3; positions[x][3] = 4;
		}
		if (visible_TB[x][bottom] == 4)
		{
			positions[x][0] = 4; positions[x][1] = 3; positions[x][2] = 2; positions[x][3] = 1;
		}
		x++;
	}
}

//row_or_collumn = 0 for row
//row_or_collumn = 1 for collumn
// void	get_gap_pos(int row_or_collumn, int index, int *pos, int positions[4][4])
// {
// 	int	x;
// 	int	y;

// 	if (row_or_collumn == 0)
// 	{
// 		x = 0;
// 		while (x < 4)
// 		{
// 			if (positions[x][index] == 0)
// 			{
// 				pos[0] = x;
// 				pos[1] = index;
// 			}
// 			x++;
// 		}
// 	}
// 	else
// 	{
// 		y = 0;
// 		while (y < 4)
// 		{
// 			if (positions[index][y] == 0)
// 			{
// 				pos[0] = index;
// 				pos[1] = y;
// 			}
// 			y++;
// 		}
// 	}
// }

//pos[0] = x
//pos[1] = y
//row_or_collumn = 0 for row
//row_or_collumn = 1 for collumn
// void	solve_single_gap(int positions[4][4], int row_or_collumn, int index)
// {
// 	int		pos[2];
// 	int		count;
// 	int		x;
// 	int		y;

// 	get_gap_pos(row_or_collumn, index, pos, positions);
// 	count = 0;
// 	if (row_or_collumn == 0)
// 	{
// 		x = 0;
// 		while (x < 4)
// 			count += positions[x][index];
// 		positions[pos[0]][pos[1]] = 10 - count;
// 	}
// 	else
// 	{
// 		y = 0;
// 		while (y < 4)
// 			count += positions[index][y];
// 		positions[pos[0]][pos[1]] = 10 - count;
// 	}
// }

//row_or_collumn = 0 for row
//row_or_collumn = 1 for collumn

// void	find_single_gap(int positions[4][4])
// {
// 	int	x;
// 	int	y;
// 	int	count_filled;

// 	x = 0;
// 	y = 0;
// 	while (y < 4)
// 	{
// 		count_filled = 0;
// 		while (x < 4)
// 		{
// 			if (positions[x][y] != 0)
// 				count_filled++;
// 			if (count_filled == 3)
// 				solve_single_gap(positions, 0, y);
// 			x++;
// 		}
// 		y++;
		
// 	}
// 	while (x < 4)
// 	{
// 		count_filled = 0;
// 		while (y < 4)
// 		{
// 			if (positions[x][y] != 0)
// 				count_filled++;
// 			if (count_filled == 3)
// 				solve_single_gap(positions, 1, x);
// 			y++;
// 		}
// 		x++;
// 	}
// }

void	assign_null(int positions[4][4])
{
	int	x;
	int	y;

	x = 0;
	y = 0;
	while (y < 4)
	{
		x = 0;
		while (x < 4)
		{
			positions[x][y] = 0;
			x++;
		}
		y++;
	}
}

void 	solve(int positions[4][4], int sides[4][4])
{
	int	visible_left_right[4][2];
	int	visible_top_bottom[4][2];

	fill_visible(visible_left_right, visible_top_bottom, sides);
	assign_null(positions);
	fill4and1(visible_left_right, visible_top_bottom, positions);
	//find_single_gap(positions);
}
