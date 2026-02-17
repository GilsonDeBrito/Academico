#include <stdio.h>

int main()
{
	int x,y;
	do{
		printf("Digite qual numero pretende saber a sua tabuada:\n");
		scanf("%d",&x);
		
		for(y=1;y<=12;y++){
			
			printf(" %d*%d = %d \n",x,y, x*y);
		}
	}while(x=!0);
	
}