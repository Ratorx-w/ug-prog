#include <unistd.h>

void	ft_square_one(int x, int y)
{
	int	col;
	int	row;

	if (x <= 0 || y <= 0)
		return;

	row = 1;
	while (row <= y)
	{
		col = 1;
		while (col <= x)
		{
			if (row == 1 || row == y)
			{
				if (col == 1 || col == x)
					write(1, "o", 1);
				else
					write(1, "-", 1);
			}
			else
			{
				if (col == 1 || col == x)
					write(1, "|", 1);
				else
					write(1, " ", 1);
			}
			col++;
		}
		write(1, "\n", 1);
		row++;
	}
}

