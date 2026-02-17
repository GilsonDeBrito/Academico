#include<stdio.h>
	int main() 
	{ 
	 int i, j; 
	 int mat1[4][4],mat2[4][4],mat3[4][4];
	 
	 	 	 printf("Digite os elementos da 1 Matriz :\n");
			for (i = 0;i < 4;i++) 
			{ 
	  	  	   for (j = 0;j < 4;j++) 
			   {
			     scanf("%d%*c",&mat1[i][j]); 
			   } 
		 	 } 
		 	 
		 	 printf("\nDigite os elementos da 1 Matriz :\n");
		 	for (i = 0;i < 4;i++) 
			{ 
	  	  	   for (j = 0;j < 4;j++) 
			   { 
			     scanf("%d%*c",&mat2[i][j]); 
			   } 
		 	 }
	 	 
	 	    for (i = 0;i < 4;i++)
		    {
				for (j = 0;j < 4;j++)
			    { 			      
			      if(mat1[i][j]>mat2[i][j]){
					  mat3[i][j]=mat1[i][j];
				  }else
				  {
					  mat3[i][j]=mat2[i][j];
				  }
			    }
		    }
		    
		    for (i=0; i<4; i++)
			{
				printf("\n");
				for (j=0; j<4; j++) 
				{					
					printf("  %d", mat3 [i] [j]);
				}
			}
 		    
 		    
 		    
	return 0;
 
	}