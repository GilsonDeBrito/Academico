#include<stdio.h>

int main()

{
	int numero,levantamento,consultas;
	
	printf("Escolhe a opcao desejada no Multi-Caixa: \n");
		printf("___________________________________________\n");

		printf("1-Levantamento\n");
			printf("2-Consultas\n");
				printf("3-Transferencias\n");
					printf("4-Pagamentos\n");
						printf("5-Outras operacoes\n");
							printf("6-Auteracoes de codigo\n");
								printf("7-Pretendes continuar\n");
								printf("___________________________________________\n");
									printf("\n");
										scanf("%d",&numero);
										printf("___________________________________________\n");
	
	switch(numero)
	{
	case 1:
		printf("Levantamento\n");
		{	
				printf("Escolhe o Montante\n");
				printf("\n1- 2.000");
				printf("\n2- 5.000");
				printf("\n3- 10.000");
				printf("\n4- 20.000");
				printf("\n5- 30.000");
				printf("\n6- 40.000\n");
				
				printf("___________________________________________\n");
				
			scanf("%d",&levantamento);
			
			switch(levantamento)
			{
			
			case 1:
				printf("\nVoce levantou 2000 e restou na sua conta 198000");
				break;
			case 2:
				printf("\nVoce levantou 5000  e restou na sua conta 195000");
				break;
			case 3:
				printf("\nVoce levantou 10.000  e restou na sua conta 190000");
				break;
			case 4:
				printf("\nVoce levantou 20.000  e restou na sua conta 180000");
				break;
			case 5:
				printf("\nVoce levantou 30.000  e restou na sua conta 170000");
				break;
			case 6:
				printf("\nVoce levantou 40.000  e restou na sua conta 160000");
				break;
			default:
				printf("\nLevantamento impossivel");
				break;
			}
		}
		break;
	
			case 2:
				printf("Consultas\n");
				{	
						printf("Escolhe o tipo de consulta que prentende\n");
						printf("\n1- Consulta de IBAN");
						printf("\n2- Consulta de Movimento de Conta");
						printf("\n3- Consulta do Saldo de Conta\n");
						
						printf("___________________________________________\n");
						
					scanf("\n%d",&consultas);
				
					switch(consultas)
					{
					
					case 1:
						printf("\nO seu IBAN e: 0040 0000 5697 8586 1019 1");
						break;
					case 2:
						printf("\n30/04/25 ______________ -5.000");
						printf("\n03/05/25 ______________ -10.000");
						printf("\n08/05/25 ______________ -10.000");
						printf("\n11/05/25 ______________ +25.000");
						break;
					case 3:
						printf("\nO saldo da sua Conta e de 200.000");
						break;
					default:
						printf("\nTipo de Consulta impossivel");
						break;
					}
				}
				break;
					case 3:
						printf("Transferencias");
						break;
							case 4:
								printf("Pagamentos");
								break;
									case 5:
										printf("Outras operacoes");
										break;
											case 6:
												printf("Alteracoes de codigo");
												break;
													case 7:
														printf("Pretendes continuar");
														break;
															default:
																printf("Opcao invalida");
																break;
	}
	
	return 0;
}