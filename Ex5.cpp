#include <stdio.h>

int main()
{
	int s[20],i,a,produto=0;
	
	printf("Digite 20 valores:\n");	
	for(i=0; i<20; i++){
		scanf("%d",&s[i]);
	}
	printf("Digite valor de a:\n");
	scanf("%d",&a);
	for(i=0; i<20; i++){
		produto= s[i]*a;
		printf("\n%d",produto);	
	}
	
}