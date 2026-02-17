#include<stdio.h>
#include<conio.h>

int main()
{
	int nota;
	
	printf("Digigte a sua Nota:\n");
	scanf("%d",&nota);
	
		if(	(nota > 85) && (nota <= 100) )
		{
			printf("parabens voce obteve a posicao A");
		}
		
				else if( (nota > 60) && (nota <= 85) )
			{
				printf("parabens voce obteve a posicao B+");
			}
			
					else if( (nota > 40) && (nota <= 60) )
					{
						printf("parabens voce obteve a posicao B");
					}
					
							else if( (nota > 30) && (nota <= 40) )
						{
							printf("parabens voce obteve a posicao C");
						}
								else if( (nota > 100) )
							{
								printf("Nota invalida");
							}
									else{
									printf("lamentamos voce reprovou");
								}
								return 0;
}
