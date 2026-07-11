#include <unistd.h>

void	ft_print_comb(void)
{
		char c1;
		char c2;
		char c3;
		char coma;
		char espacio;

		// Puedo hacerlo con una var si uso el ASCI integer
		c1 = '0';
		c2 = '1';
		c3 = '2';
		coma = ',';
		espacio = ' ';

		while(c1 <= '7')
		{	
			while (c2 <= '8')
			{	
				while(c3 <= '9')
				{	
					write(1, &c1, 1);
					write(1, &c2, 1);
					write(1, &c3, 1);
					if (c1 < '7')
					{
						write(1, &coma, 1);	
						write(1, &espacio, 1);	
					}
					c3++;
					if(c3 > '9')
					{
						c2++;
						c3 = c2 + 1;
					}
					if(c2 > '8')
					{
						c1++;
						c2 = c1 + 1;
						c3 = c2 + 1;
					}							
				}
			}
		}
}

/*
int 	main(void)
{
		ft_print_comb();
}
