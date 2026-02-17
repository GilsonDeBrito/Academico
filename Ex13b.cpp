#include <stdio.h>

int main()
{
	int cont=0;
	while(cont<10)
	{
		printf("%d", cont);
		cont++;
	}
	return 0;
}

/*#include <stdio.h>

int main()
{
	int limite,cont=0;
	
	scanf("%d",&limite);

	while(cont < limite)
	{
		printf("%d", cont);
		cont++;
	}//Caso eu coloque o cont > limite e um limite menor que o cont gera um loop infinito
	return 0;
}*/