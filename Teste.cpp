#include<stdio.h>

int main()
{
	int idade;
	char nome[20], morada[20], numero[15];
	printf("__________Digite os seus dados:__________\n");
		printf("_______________________________________________________");
		
  			      
		printf("\n Ensira o seu nome:");
		scanf("%s", &nome);
		
		printf("\n Ensira a sua idade:");
		scanf("%d", &idade);
			        
		printf("\n Ensira a sua morada:");
		scanf("%s", &morada);
			        
		printf("\n Ensira o seu numero de Telefone:");
		scanf("%s", &numero);
		
			printf("\n _______________________________________________________");
			printf("\n __________Seus Dados__________");
		
			printf("\n Nome: %s ",nome);
			printf("\n Idade: %d ",idade);
			printf("\n Morada: %s ",morada);
			printf("\n Numero de Telefone: %s ",numero);
		
			if(idade>=18)
			
			printf("\n Parabens! Voce pode votar\n");
			
			else
			
			printf("\n Lamentamos! nao podes votar, volta nas proximas eleicoes");
			
			return 0;
}