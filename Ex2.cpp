#include <stdio.h>

int main()
{
	int vetor[15],i,n;
	
	printf("Informe 15 numeros:\n");
	for(i=0; i<15; i++){
		scanf("%d",&n);
		vetor[i]=n;
	}
	
	printf("\nValores dos elementos do vetor:\n");
	for(i=0; i<15; i++){
		printf("\n%d posicao %d",vetor[i], i);
	}
}