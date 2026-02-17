#include <stdio.h>
#include <conio.h>

int main(){
	
	int i=1, numero=0, j=1, tabuada;
	
	printf("Digite o numero: ");
	scanf("%d", &numero);
	
	do{
		printf("%d\n ", (numero+i));
		i++;
	}
	while(i<=12);
	
	printf("____________________________\n");

	while(j<=12)
	{
		printf("\n%d x %d = %d",j,numero,(j * numero));	
		
		j++;
	}
	
	return 0;
}