/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.c                                             :+:    :+:            */
/*                                                     +:+                    */
/*   By: biversen <marvin@42.fr>                      +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/30 18:40:28 by biversen      #+#    #+#                 */
/*   Updated: 2026/01/31 16:24:06 by swetting      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

void	print(int box[4][4]);
void	printdebug(int box[4][4], int inputs[4][4]);
void	swap_x_y(int position[4][4]);
void 	solve(int positions[4][4], int sides[4][4]);

int	main(void)
{
	int test[4][4] = {{4, 0, 0, 0}, {3, 0, 0, 0}, {2, 0, 0, 4}, {1, 4, 0, 0}};
	// int test[4][4] = {{4, 1, 1, 1}, {3, 1, 1, 1}, {2, 1, 1, 4}, {1, 4, 1, 1}};
	//top, bottom, left, right
	int input[4][4] = {{1, 2, 2, 2}, {4, 1, 3, 2}, {1, 2, 3, 2}, {3, 2, 1, 2}}; 
	printdebug(test, input);
	swap_x_y(test);
	solve(test, input);
	swap_x_y(test);
	printdebug(test, input); 
	return (0);
}

