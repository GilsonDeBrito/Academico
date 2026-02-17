#include <stdio.h>
#include <conio.h>

int main()
{
	int v[3] [3], inversa [3] [3];
	
	printf("Digite o valor\n");
	for (int i=0; i<3; i=i+1) {
		for (int j=0; j<3; j=j+1) {
			
			scanf("%d", &v [i] [j]);	
		}
	}
        
        printf("\n");
         
        
        for (int i=0; i<3; i=i+1){
			printf("\n");
			for (int j=0; j<3; j=j+1) {
				
				inversa [i] [j] = v [j] [i]; //Matriz inversa
				
				printf("  %d", inversa [i] [j]);
			}
		}
		
	
	return 0;
}