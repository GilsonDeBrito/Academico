#include <stdio.h>
#define con 5

int main()
{
	int v1[10],v2[10],i,produto[10],m[10];
	
	printf("Digite 10 numeros:\n");
	for(i=0; i<10; i++){
		scanf("%d",&v1[i]);
	}
	
	printf("\nDigite 10 numeros:\n");
	for(i=0; i<10; i++){
		scanf("%d",&v2[i]);
	}
	
	printf("Vector resultante:\n");
	for(i=0; i<10; i++){
		produto[i]= v1[i]*v2[i];
		printf("\t%d",produto[i]);
	}
	
	for(i=0; i<10; i++){
		printf("\n");
		m[i]= produto[i]*con;
		printf("\n%d",m[i]);
	}


}