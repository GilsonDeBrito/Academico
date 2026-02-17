#include <stdio.h>

int main()
{
	int m1[3] [3], m2[3] [3], multiplicacao [3] [3];
	
	for (int i=0; i<3; i=i+1) 
	{
		for (int j=0; j<3; j=j+1) 
		{
			
			printf("Digite o valor\n");
			scanf("%d", &m1 [i] [j]);	
		}
	}
	
	for (int i=0; i<3; i=i+1) 
	{
		for (int j=0; j<3; j=j+1) 
		{
			
			printf("Digite o valor\n");
			scanf("%d", &m2 [i] [j]);	
		}
	}
         
         printf("\n");
         
        for (int i=0; i<3; i=i+1)
		{
			printf("\n");
			for (int j=0; j<3; j=j+1) 
			{
				
				multiplicacao [i] [j] = m1 [i] [j] * m2 [i] [j];
				
				printf("  %d", multiplicacao [i] [j]);
			}
		}
	
	return 0;
}