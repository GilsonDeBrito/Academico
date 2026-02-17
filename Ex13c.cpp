#include <stdio.h>

int main()
{
	int cont=0;
	for(cont;cont<10;cont++)
	{
		printf("%d", cont);
	}
	return 0;
}

/*#include <stdio.h>

int main()
{
	int limite,cont=0;
	
	scanf("%d",&limite);

	for(cont;cont<limite;cont++)
	{
		printf("%d", cont);
	}//Caso eu coloque o cont > limite e um limite menor que o cont gera um loop infinito
	return 0;
}*/