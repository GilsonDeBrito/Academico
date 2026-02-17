#include <stdio.h>

int main()
{
	int n, i;
	unsigned long f;
	do{
		printf("\nDigite um valor: ");
		scanf("%d",&n);
		
		f=1;
		if(n>=0){
			for(i=n;i>=1;i--)
			{
		   	   	printf("\n%lu*%d", f,i);
				f=f*i;
			}
			printf("\nO fatorial de %d e = %lu",n,f);
		}else
		{
			printf("Numero invalido. Por favor digite um numero valido, maior ou igual a 0!");
		}
		
	}while(n!=0);
	
}