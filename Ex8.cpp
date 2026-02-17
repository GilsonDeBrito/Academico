#include <stdio.h>

int main()
{
	int vetor[15],i,n,igual=0,cont=0,procura;
	
	printf("Informe 15 numeros:\n");
	for(i=0; i<15; i++){
		scanf("%d",&n);
		vetor[i]=n;
	}
	
	printf("\nInforme o valor de procura:\n");
	scanf("%d",&procura);
	
	for(i=0;i<15;i++){
		if(procura==vetor[i]){
			igual=vetor[i];
			cont++;
		}
	}
	
	if(procura==igual){
			printf("O numero %d tem %d vez(es) de ocorrencia", procura,cont);
		}
	else
		{
			printf("O numero %d tem %d vez(es) de ocorrencia", procura,cont);
		}
}