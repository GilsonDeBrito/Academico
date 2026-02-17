#include<stdio.h>
	int main() 
	{ 
	 int i, j; 
	 int mat[3][5], vet1[3],vet2[5],dp[3];
	 
		 	 for (i = 0;i < 3;i++) 
			{ 
			  vet1[i] = 0; 
			  for (j = 0;j < 5;j++) 
			   { 
			   	vet2[j] = 0;
			    printf("\nDigite o elemento %d - %d:",i,j);
			     scanf("%d%*c",&mat[i][j]); 
			   } 
		 	 } 
	 	 
	 	   for (i = 0;i < 3;i++)
		    { 
			    for (j = 0;j < 5;j++)
			    { 
			      vet1[i] = vet1[i] + mat[i][j];
			      
			      if(i==j){
					  dp[i]=mat[i][j];
				  }
			    }
		    } 

			for (i = 0;i < 3;i++) 
			{ 
			     printf("\nSoma da linha %d = %d",i,vet1[i]);
			     
			      if(vet1[i]%2==0){
					  printf("\tA soma dos elementos da linha %d e par",i);
				  }else
				  {
					   printf("\tA soma dos elementos da linha %d e impar",i);
				  }
				  ;
			} 
			
			for(i=0; i<3; i++){
				  printf("\n Elementos da diagonal principal: %d",dp[i]);
			}
 
 		   
 		    for (i = 0;i < 3;i++)
		    { 
			    for (j = 0;j < 5;j++)
			    { 
			      vet2[j] = vet2[j] + mat[i][j];
			    }
		    } 

			for (j = 0;j < 5;j++) 
			{ 
			     printf("\nSoma da coluna %d = %d",j,vet2[j]);
			     
			      if(vet2[j]%2==0){
					  printf("\tA soma dos elementos da coluna %d e par",j);
				  }else
				  {
					   printf("\tA soma dos elementos da coluna %d e impar",j);
				  }
			} 
		return 0;
	}