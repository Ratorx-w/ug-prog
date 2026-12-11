#include <unistd.h>

void	ft_square_two(int x, int y)
{
	int	row;
	int	col;

	if (x <= 0 || y <= 0)
		return;

	row = 1;
	while (row <= y)
	{
		col = 1;
		while (col <= x)
		{
			if (row == 1)
			{
				if (col == 1)
					write(1, "/", 1);
				else if (col == x)
					write(1, "\\", 1);
				else
					write(1, "*", 1);
			}
			else if (row == y)
			{
				if (col == 1)
					write(1, "\\", 1);
				else if (col == x)
					write(1, "/", 1);
				else
					write(1, "*", 1);
			}
			else
			{
				if (col == 1 || col == x)
					write(1, "*", 1);
				else
					write(1, " ", 1);
			}
			col++;
		}
		write(1, "\n", 1);
		row++;
	}
}

