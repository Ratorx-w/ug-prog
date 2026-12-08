#include <unistd.h>

void	ft_triangle_v2(int number)
{
	int	ligne;
	int	colonne;
	char	chiffre;

	ligne = 0;
	while (ligne <= number)
	{
		colonne = 0;
		while (colonne <= ligne)
		{
			chiffre = colonne + '0';
			write(1, &chiffre, 1);
			colonne++;
		}
		write(1, "\n", 1);
		ligne++;
	}
}


