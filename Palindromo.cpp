#include <stdio.h>

int main()
{
	int num=1001,numOrig=num, nInver=0;
	
	while(num>0)
	{
		int dig = num%10;
		nInver = nInver*10+dig;
		num = num/10;
	}
	
		printf("Original: %d", numOrig);
		printf("\nInvertido: %d", nInver);
	
	if(nInver==numOrig){
		
		printf("\nO numero %d e palindromo", numOrig);
		
	}else
	{
		printf("\nO numero %d nao e palindromo", numOrig);
	}
	
	
	return 0;
}