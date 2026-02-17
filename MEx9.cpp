#include<stdio.h>
	int main() 
	{ 
	 int i, j; 
	 int mat[4][4], maior=0;
	 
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
			      if(mat[i][j]>10){
					  maior++;
				  }
			    }
		    }
 		    printf("\nNa matriz existe %d valores maior que o 10",maior);
 		    
	return 0;
 
	}