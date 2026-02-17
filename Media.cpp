#include<stdio.h>
#include<conio.h>

int main()
{
	int nota1,nota2,nota3;
	float media=0;
	
	printf("Digigte as suas Notas:\n");
	scanf("%d %d %d",&nota1,&nota2,&nota3);
	
		media=(nota1+nota2+nota3)/3;
	
			if(	(media > 85) && (media <= 100) )
			{
				printf("parabens voce obteve a posicao A");
			}
			
					else if( (media > 60) && (media <= 85) )
				{
					printf("parabens voce obteve a posicao B+");
				}
				
						else if( (media > 40) && (media <= 60) )
						{
							printf("parabens voce obteve a posicao B");
						}
						
								else if( (media > 30) && (media <= 40) )
							{
								printf("parabens voce obteve a posicao C");
							}
									else if( (media > 100) )
								{
									printf("Media invalida");
								}
										else{
										printf("lamentamos voce reprovou");
									}
									return 0;
}