#include <stdio.h>
#include <conio.h>

int main()
{
	int areaQ=0, areaR=0, lado, largura, altura;
	
	printf("Digite  valor do lado do quadrado:\n");
	scanf("%d",&lado);
	
		areaQ = lado * lado;
	
			printf("Digite o valor da largura e altura do retangulo:\n");
			scanf("%d %d",&largura,&altura);
			
			areaR = largura * altura;
	
	printf("O valor da area do quadrado e = %d\n", areaQ);
		printf("O valor da area do retangulo e = %d", areaR);
	return 0;
}