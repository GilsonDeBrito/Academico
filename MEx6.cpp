#include<stdio.h>

int main(){
	int mat[4] [4], numero, soma3linha=0,sdp=0,somaq=0,somaip=0;
	
			for (int i = 0;i < 4;i++) 
			{ 
	  	  	   for (int j = 0;j < 4;j++) 
			   { 
			    printf("\nDigite o elemento %d - %d:",i,j);
			     scanf("%d%*c",&mat[i][j]); 
			   } 
		 	 } 
	

	while (numero!=0)
	{
		printf("\nEscolhe a opcao desejada: \n");
		printf("___________________________________________\n");

		printf("1-Imprimir todos os elementos da Matriz\n");
			printf("2-Somar os quadrados de todos os elementos da primeira coluna\n");
				printf("3-Somar todos os elementos da terceira linha\n");
					printf("4-Somar os elementos da diagonal principal\n");
						printf("5-Somar todos os elementos de indice par da segunda linha\n");
							printf("0-Sair\n");
								printf("___________________________________________\n");
									printf("\n");
										scanf("%d",&numero);
										printf("___________________________________________\n");
		switch(numero)
		{
			case 1:
			    printf("\n");
         
		        for (int i=0; i<4; i=i+1)
				{
					printf("\n");
					for (int j=0; j<4; j=j+1) 
					{					
						printf("  %d", mat [i] [j]);
					}
				}
				
				break;
			
			case 2:
				somaq = 0;
				for (int i=0; i<4; i=i+1) 
					{                    
						somaq+=mat[i][0]*mat[i][0];
					}                
						printf("  %d", somaq);
				
				break;
			
			case 3:
				soma3linha = 0;
					for (int j=0; j<4; j=j+1) 
					{                    
						soma3linha+=mat[2][j];
					}                
						printf("  %d", soma3linha);
					
				
				break;
			
			case 4:
				printf("\n");
				sdp = 0;
				for (int i=0; i<4; i=i+1)
				{
					for (int j=0; j<4; j=j+1) 
					{                    
						if(i==j){
							sdp+=mat[i][j];
						}
					}
				}
					printf("%d", sdp);
				
				break;
			
			case 5:
					somaip = 0;
					for (int j=0; j<4; j=j+1) 
					{                
						if(mat[1][j]%2==0)
						{
							somaip+=mat[1][j];
						}
					}        
						printf("  %d", somaip);
				
				break;
			
			case 0:printf("A sair...\n"); 
				break;
			
			default:
				printf("Opcao invalida");
		}
	}
    
}