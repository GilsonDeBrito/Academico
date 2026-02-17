#include <stdio.h>

int main()
{
	int limPositivo, sequenciaInteiros, soma=0;

	printf("Digite um lmite de numeros positivos:\n");
	scanf("%d",&limPositivo);
	do{
		
		printf("\nDigite um valor positivo ou negativo:\n");
		scanf("%d",&sequenciaInteiros);

			soma += sequenciaInteiros;
		
	}while(sequenciaInteiros!=0 && soma<limPositivo);
	printf("A somatorio da sequencia de numeros deu %d",soma);
	
	
	
	
}