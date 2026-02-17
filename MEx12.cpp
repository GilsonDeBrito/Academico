#include<stdio.h>
	int main() 
	{ 
	 int i, j; 
	 int mat[4][4], posicaol=0, posicaoc=0, maior=0;
	 
			for (i = 0;i < 4;i++) 
			{ 
	  	  	   for (j = 0;j < 4;j++) 
			   { 
			    printf("\nDigite o elemento %d - %d:",i,j);
			     scanf("%d%*c",&mat[i][j]); 
			   } 
		 	 } 
	 	 
	 	    for (i = 0;i < 4;i++)
		    {
				for (j = 0;j < 4;j++)
			    { 			      
			      if(mat[i][j]>maior){
					  maior=mat[i][j];
					  posicaol=i;
					  posicaoc=j;
				  }
			    }
		    } 
			
				  printf("\n O maior e : %d",maior);
				  return printf("\n %d:%d",posicaol,posicaoc);
 
	}