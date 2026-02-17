#include <stdio.h>

int main()
{
	int cont=0;
	
	do{
		printf("%d", cont);
		cont++;
	}
	while(cont<10);//Caso eu coloque um numero menor que o cont, sendo que o cont=0 gera um loop infinito
	return 0;
}

#include <stdio.h>

/*int main()
{
	int limite,cont=0;
	
	scanf("%d",&limite);
	
	do{
		printf("%d", cont);
		cont++;
	}
	while(cont < limite);//Caso eu coloque o cont > limite e um limite menor que o cont gera um loop infinito
	return 0;
}*/