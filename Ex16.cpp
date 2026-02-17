#include <stdio.h>

int main()
{
	int numero, i, tabuada=0;
	
	do{
	
		printf("Digite o valor que pretende saber a tabuada:\n");
		scanf("%d",&numero);
		
		for(i=1; i<=12; i++){
			tabuada=numero*i;
			printf("\n%d x %d = %d", numero, i, tabuada);
		}
		printf("\n");
	}while(numero>0);
	return 0;
}