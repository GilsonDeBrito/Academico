#include <stdio.h>
#include <conio.h>

int main()
{
	int v3[3] [3], v2 [3] [3], soma [3] [3];
	
	for (int i=0; i<3; i=i+1) {
		for (int j=0; j<3; j=j+1) {
			
			printf("Digite o valor\n");
			scanf("%d", &v3 [i] [j]);	
		}
	}
	
	for (int i=0; i<3; i=i+1) {
		for (int j=0; j<3; j=j+1) {
			
			printf("Digite o valor\n");
			scanf("%d", &v2 [i] [j]);	
		}
	}
	
	for (int i=0; i<3; i=i+1) {
		printf("\n");
		for (int j=0; j<3; j=j+1) {
			printf("  %d", v3 [i] [j]);
			
		}
        }
         
         printf("\n");
         
        for (int i=0; i<3; i=i+1){
			printf("\n");
			for (int j=0; j<3; j=j+1) {
				printf("  %d", v2 [i] [j]);
				
			}
        }
        
        printf("\n");
         
        for (int i=0; i<3; i=i+1){
		printf("\n");
		for (int j=0; j<3; j=j+1) {
			
			soma [i] [j] = v2 [i] [j] + v3 [i] [j];
			
			printf("  %d", soma [i] [j]);
		}
	}
	


	
	
	
return 0;
}
