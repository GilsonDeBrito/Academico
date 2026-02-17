#include<stdio.h>
	int main() 
	{ 
	 int i, j; 
	 int mat[5][5], posicaol=0, posicaoc=0, x;
	 
			for (i = 0;i < 5;i++) 
			{ 
	  	  	   for (j = 0;j < 5;j++) 
			   { 
			    printf("\nDigite o elemento %d - %d:",i,j);
			     scanf("%d%*c",&mat[i][j]); 
			   } 
		 	 }
		 	 printf("\n Digite o valor que pretende procurar: ");
		 	 scanf("%d",&x);
	 	 
	 	    for (i = 0;i < 5;i++)
		    {
				for (j = 0;j < 5;j++)
			    { 			      
			      if(x==mat[i][j]){				
					  posicaol=i;
					  posicaoc=j;
					  printf("\nO valor de X[%d] esta na posicao %d:%d",x,posicaol,posicaoc);
				  }
				  else{
			    		printf("\nO valor de X[%d] nao foi encontrado",x);
	 	    		}
			    }
		    } 
				  
	return 0;
 
	}