#include <unistd.h>

void	ft_triangle(int number)
{
	int	ligne;
	int	colonne;

	ligne = 1;
	while (ligne <= number)
	{
		colonne = 1;
		while (colonne <= ligne)
		{
			write(1, "*", 1);
			colonne++;
		}
		write(1, "\n", 1);
		ligne++;
	}
}
