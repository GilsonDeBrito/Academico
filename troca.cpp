#include<stdio.h>

int main()
{
	int a,b,aux;

	printf("Digite dois valores:\n");
	scanf("%d %d", &a,&b);
	
	printf("A inicial %d",a);
		printf("\nB inicial %d",b);
		
	aux= b;
	b= a;
	a= aux;
		
			printf("\nA final %d",a);
				printf("\nB final %d", b);
}