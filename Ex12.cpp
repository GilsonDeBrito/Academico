#include <stdio.h>

int main()
{
	int a, b;
	
	printf("Digite o valor de 'A': \n");
	scanf("%d",&a);
	
	printf("Digite o valor de 'B': \n");
	scanf("%d",&b);
	
	if(( (a >= 100) && (a <= 200) ) || (b < 0)){
		printf("O valor de 'A' e %d", a);
	}
	
	return 0;
}