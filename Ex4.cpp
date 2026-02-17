#include <stdio.h>

int main()
{
	int vetor[20], i,posicao=0, menor=0;
	
	printf("Digite os numeros dos vetores:\n");
	for(i=0; i<20;i++)
	{
		scanf("%d",&vetor[i]);
	}
	
	menor=vetor[0];
	printf("\nOs numeros do vetore preenchido:\n");
	for(i=0; i<20;i++)
	{
		printf("%d na posicao %d\n",vetor[i],i);
		if(vetor[i]<menor){
			menor=vetor[i];
			posicao=i;
		}
	}
	printf("O menor valor e %d na posicao %d",menor,posicao);
}