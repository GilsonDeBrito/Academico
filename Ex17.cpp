#include <stdio.h>
int main()
{
	int nUnidades=0;
	float preco, desconto=0, precoTotUni;
	
	printf("Diz o preco do componente:\n");
	scanf("%f",&preco);
	
	printf("\nDiz se pretende quantas unidades deste componente:\n");
	scanf("%d",&nUnidades);
	
	if(preco>5000){
		desconto=(preco*0.05);
		preco=preco-desconto;
		precoTotUni=nUnidades*preco;
		
		printf("O preco=%.2f e pretendes %d unidades o total a pagar e %.2f",preco,nUnidades,precoTotUni);
	}
	else{
		desconto=(preco*0.02);
		preco=preco-desconto;
		precoTotUni=nUnidades*preco;
		
		printf("O preco=%.2f e pretendes %d unidades o total a pagar e %.2f",preco,nUnidades,precoTotUni);
	}
	return 0;
}