#include <stdio.h>

int main()
{
	int a[10],i, aux=0;
	
	printf("Digite 10 valores:\n");	
	for(i=0; i<10; i++){
		scanf("%d",&a[i]);
	}
	
	aux=a[0];
	a[0]=a[9];
	a[9]=aux;
	
	aux=a[1];
	a[1]=a[8];
	a[8]=aux;
	
	aux=a[2];
	a[2]=a[7];
	a[7]=aux;
	
	aux=a[3];
	a[3]=a[6];
	a[6]=aux;
	
	aux=a[4];
	a[4]=a[5];
	a[5]=aux;
	
	printf("\n");
	for(i=0; i<10; i++){
		printf("\n%d",a[i]);
	}
	
}