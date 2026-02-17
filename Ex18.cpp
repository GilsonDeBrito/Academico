#include <stdio.h>

int main()
{
	int nUnidades;
	float preco, precoTotalEncomenda=0, precoTotal=0;
	
	printf("Digite o preco:\n");
	scanf("%f",&preco);

	printf("Digite o numero de unidade:\n");
	scanf("%d",&nUnidades);
	
	if( nUnidades>1000 ){
		precoTotal= (preco*nUnidades);
		precoTotalEncomenda= precoTotal -(precoTotal*0.23);
		
			printf("O preco total pelo numero de unidades(NU) %.2f, mas por ser superior a 1000 unidades tem desconto de 23 por cento que fica %.2f", precoTotal,precoTotalEncomenda);
		
	}
	else
	{
		precoTotal= (preco*nUnidades);
		
			printf("O preco total pelo numero de unidades(NU) %.2f", precoTotal);
	}
	return 0;
}