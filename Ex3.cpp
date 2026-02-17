#include <stdio.h>

int main()
{
	int v[20],i,pares=0;
	
	printf("Digite 20 valores:\n");	
	for(i=0; i<20; i++){
		scanf("%d",&v[i]);
		
		if(v[i]%2==0){
			pares++;
		}
	}
	
	for(i=0; i<20; i++){
		printf("\n%d",v[i]);
	}
	
	printf("\nNo vetor existe %d numeros pares...",pares);
	
}