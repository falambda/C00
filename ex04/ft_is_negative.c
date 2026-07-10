#include <unistd.h>

void	ft_is_negative(int n)
{
		char N;
		char P;
		char salto;

		N = 'N';
		P = 'P';
		salto = '\n';
		if (n < 0)
		{
			write(1, &N, 1);
		}
		else
		{
			write(1, &P, 1);
		}
		write(1, &salto, 1);
}

/*int 	main(void)
{
		int n;

		n = 0;
		ft_is_negative(n);
} 
*/