#include <stdio.h>

int main()
{
	int n, i,contador=0;
	
	printf("Digite um valor: ");
	scanf("%d",&n);
	
	for(i=1;i<=n;i++)
	{
		if( n%i == 0)
			
			contador++;
	}
	
		if(contador == 2){
			printf("O numero %d e primo",n);
		}
		else{
			printf("O numero %d nao e primo",n);
		}
}