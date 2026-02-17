#include<stdio.h>
#include<conio.h>

int main()
{
	int n1,n2,n3;
	
	printf("Digigte tres valores:\n");
	scanf("%d %d %d",&n1,&n2,&n3);
	
	if(	(n1>n2) && (n1>n3) )
	{
		printf("O numero %d e maior", n1);
	}
	
	if(	(n2>n1) && (n2>n3) )
	{
		printf("O numero %d e maior", n2);
	}
	
	if(	(n3>n1) && (n3>n2) )
	{
		printf("O numero %d e maior", n3);
	}
	
	if((n3==n2) && (n3==n1) && (n2==n1) && (n2==n3) && (n1==n2) && (n1==n3))
	{
		printf("Todos os numeros sao iguais!");
	}
	else
	{
		printf("\n Dos numeros digitados temos dois iguais!");
	}
}
