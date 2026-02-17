#include<stdio.h>
#include<conio.h>

int main()
{
	int n1,n2,n3,n4,n5,n6,n7,n8,n9,n10;
	
	printf("Digigte dez valores:\n");
	scanf("%d %d %d %d %d %d %d %d %d %d",&n1,&n2,&n3,&n4,&n5,&n6,&n7,&n8,&n9,&n10);
	
	if(	(n1>n2) && (n1>n3) && (n1>n4) && (n1>n5) && (n1>n6) && (n1>n7) && (n1>n8) && (n1>n9) && (n1>n10))
	{
		printf("O numero %d e maior", n1);
	}
	
		 if((n2>n1) && (n2>n3) && (n2>n4) && (n2>n5) && (n2>n6) && (n2>n7) && (n2>n8) && (n2>n9) && (n2>n10) )
		{
			printf("O numero %d e maior", n2);
		}
	
			 if((n3>n1) && (n3>n2) && (n3>n4) && (n3>n5) && (n3>n6) && (n3>n7) && (n3>n8) && (n3>n9) && (n3>n10) )
			{
				printf("O numero %d e maior", n3);
			}
	
				 if((n4>n1) && (n4>n2) && (n4>n3) && (n4>n5) && (n4>n6) && (n4>n7) && (n4>n8) && (n4>n9) && (n4>n10) )
				{
					printf("O numero %d e maior", n4);
				}
	
					 if((n5>n1) && (n5>n2) && (n5>n3) && (n5>n4) && (n5>n6) && (n5>n7) && (n5>n8) && (n5>n9) && (n5>n10) )
					{
						printf("O numero %d e maior", n5);
					}
					
						 if((n6>n1) && (n6>n2) && (n6>n3) && (n6>n4) && (n6>n5) && (n6>n7) && (n6>n8) && (n6>n9) && (n6>n10) )
						{
							printf("O numero %d e maior", n6);
						}
						
							 if((n7>n1) && (n7>n2) && (n7>n3) && (n7>n4) && (n7>n5) && (n7>n6) && (n7>n8) && (n7>n9) && (n7>n10) )
							{
								printf("O numero %d e maior", n7);
							}
	
								 if((n8>n1) && (n8>n2) && (n8>n3) && (n8>n4) && (n8>n5) && (n8>n6) && (n8>n7) && (n8>n9) && (n8>n10) )
								{
									printf("O numero %d e maior", n8);
								}
									
									 if((n9>n1) && (n9>n2) && (n9>n3) && (n9>n4) && (n9>n5) && (n9>n6) && (n9>n7) && (n9>n8) && (n9>n10) )
									{
										printf("O numero %d e maior", n9);
									}
	
										 if((n10>n1) && (n10>n2) && (n10>n3) && (n10>n4) && (n10>n5) && (n10>n6) && (n10>n7) && (n10>n8) && (n10>n9) )
										{
											printf("O numero %d e maior", n10);
										}
	
											 if
											(
												(n1==n2) && (n1==n3) && (n1==n4) && (n1==n5) && (n1==n6) && (n1==n7) && (n1==n8) && (n1==n9) && (n1==n10)
											&&	(n2==n1) && (n2==n3) && (n2==n4) && (n2==n5) && (n2==n6) && (n2==n7) && (n2==n8) && (n2==n9) && (n2==n10) 
											&&	(n3==n1) && (n3==n2) && (n3==n4) && (n3==n5) && (n3==n6) && (n3==n7) && (n3==n8) && (n3==n9) && (n3==n10)
											&&	(n4==n1) && (n4==n2) && (n4==n3) && (n4==n5) && (n4==n6) && (n4==n7) && (n4==n8) && (n4==n9) && (n4==n10)
											&&	(n5==n1) && (n5==n2) && (n5==n3) && (n5==n4) && (n5==n6) && (n5==n7) && (n5==n8) && (n5==n9) && (n5==n10)
											&&	(n6==n1) && (n6==n2) && (n6==n3) && (n6==n4) && (n6==n5) && (n6==n7) && (n6==n8) && (n6==n9) && (n6==n10)
											&&	(n7==n1) && (n7==n2) && (n7==n3) && (n7==n4) && (n7==n5) && (n7==n6) && (n7==n8) && (n7==n9) && (n7==n10)
											&&	(n8==n1) && (n8==n2) && (n8==n3) && (n8==n4) && (n8==n5) && (n8==n6) && (n8==n7) && (n8==n9) && (n8==n10)
											&&	(n9==n1) && (n9==n2) && (n9==n3) && (n9==n4) && (n9==n5) && (n9==n6) && (n9==n7) && (n9==n8) && (n9==n10)
											&&	(n10==n1) && (n10==n2) && (n10==n3) && (n10==n4) && (n10==n5) && (n10==n6) && (n10==n7) && (n10==n8) && (n10==n9)												
											)
											{
												printf("Todos os numeros sao iguais!");
											}
												else
												{
													printf("\n Dos numeros digitados temos alguns iguais!");
												}
}
