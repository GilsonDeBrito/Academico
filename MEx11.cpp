#include <stdio.h>

int main() {
    int matriz[4][4];
    int i, j;

    // Preencher a matriz com o produto da linha pela coluna
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            matriz[i][j] = i * j;
        }
    }

    // Imprimir a matriz
    printf("Matriz 4 x 4 (linha x coluna):\n\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%3d ", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}

#include<stdio.h>
	int main() 
	{ 
	 int i, j; 
	 int mat[5][5];
	 	 
	 	    for (i = 0;i < 5;i++)
		    {
				for (j = 0;j < 5;j++)
			    { 			      
			      if(i==j){
					  mat[i][j]=1;
				  }else
				  {
					  mat[i][j]=0;
				  }
			    }
		    } 
			
			for (i = 0;i < 5;i++) 
			{ 
				printf("\n");
	  	  	   for (j = 0;j < 5;j++) 
			   { 
			    printf("[%d]",mat[i][j]);
			   } 
		 	 }
 
		return 0;
	}