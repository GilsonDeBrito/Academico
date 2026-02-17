#include <stdio.h>

int main()
{
	int n, i,f;
	do{
		printf("Digite um valor: ");
		scanf("%d",&n);
		
		f=1;
		for(i=n;i>=1;i--)
		{
			printf("\n%d*%d", f,i);
			f=f*i;
		}
		printf("\nO fatorial de %d e = %d\n",n,f);
	}while(n!=0);
	
}