/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   convert.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: swetting <swetting@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/31 15:33:47 by swetting      #+#    #+#                 */
/*   Updated: 2026/01/31 16:59:00 by swetting      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

void	swap_x_y(int	position[4][4])
{
	int		tmp[4][4];

	int		x;
	int		y;
	
	
	y = 0;
	while (y < 4)
	{
		x = 0;
		while (x < 4)
		{
			tmp[x][y] = position[y][x];
			x++;
		}
		y++;
	}
	y = 0;
	while (y < 4)
	{
		x = 0;
		while (x < 4)
		{
			position[x][y] = tmp[x][y];
			x++;

		}
		y++;
	}
}

//top, bottom, left, right
//int input[4][4] = {{1, 2, 2, 2}, {4, 1, 3, 2}, {1, 2, 3, 2}, {3, 2, 1, 2}}; 
void	fill_visible(int visible_left_right[4][2], int visible_top_bottom[4][2], int sides[4][4])
{
	int		index;

	index = -1;
	while (++index < 4)
		visible_top_bottom[index][0] = sides[0][index];
	index = -1;
	while (++index < 4)
		visible_top_bottom[index][1] = sides[1][index];
	index = -1;
	while (++index < 4)
		visible_left_right[index][0] = sides[2][index];
	index = -1;
	while (++index < 4)
		visible_left_right[index][1] = sides[3][index];
}