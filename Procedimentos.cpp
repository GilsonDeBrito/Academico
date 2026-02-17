#include <stdio.h>
#include <string.h>
#include <ctype.h>

void imprimir_consoantes(char palavra[]){
	char consoantes[]="bcdfghjklmnpqrstvwxyzBCDFGHJKLMNPQRSTVWXYZ";

	
	for(int i=0; i<strlen(palavra); i++){
		if(strchr(consoantes, palavra[i])){
			printf("%c", palavra[i]);
		}
	}
	printf("\n");
	
}

int main()
{
	char palavra[50];
	
	printf("Digite alguma palavra:\n");
	scanf("%s", palavra);
	
	imprimir_consoantes(palavra);
	
	return 0;
}