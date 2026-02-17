#include<stdio.h>
	int main() 
	{ 
	 int i, j; 
	 int mat[4][4],dp[4];
	 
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
			      if(i==j){
					  dp[i]=mat[i][j];
				  }
			    }
		    } 
			
			for(i=0; i<4; i++){
				  printf("\n Elementos da diagonal principal: %d",dp[i]);
			}
 
		return 0;
	}