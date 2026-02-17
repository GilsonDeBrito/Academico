#include <stdio.h>

int main()
{
	int anoNascimento, mesNascimento, diaNascimento, anoAtual, mesAtual, diaAtual, idade;
	printf("_____Digite a sua data de nascimento_____\n");
	
		printf("Ano: ");
		scanf("%d",&anoNascimento);
		
		printf("Mes: ");
		scanf("%d",&mesNascimento);
		
		printf("dia: ");
		scanf("%d",&diaNascimento);
	
	printf("_____Digite a data atual_____\n");
	
		printf("Ano: ");
		scanf("%d",&anoAtual);
		
		printf("Mes: ");
		scanf("%d",&mesAtual);
		
		printf("dia: ");
		scanf("%d",&diaAtual);
		
		if(anoAtual>=anoNascimento){
			if(mesAtual > mesNascimento){
				idade = anoAtual - anoNascimento;
				printf("A sua idade = %d", idade);
			}
			else if(mesAtual < mesNascimento)
			{
				idade = anoAtual - anoNascimento -1;
				printf("A sua idade = %d", idade);	
			}
			else if(mesAtual == mesNascimento)
			{
				if(diaAtual >= diaNascimento){
					idade = anoAtual - anoNascimento;
				   	printf("A sua idade = %d", idade);
				}else{
					idade = anoAtual - anoNascimento -1;
					printf("A sua idade = %d", idade);
				}
			}
		}
		else{
			printf("Dados incorretos! Nao tem como o ano atual ser menor que o ano de nascimento."); 
		}
	
}