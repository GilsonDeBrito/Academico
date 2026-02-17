#include <stdio.h>
#include <string.h>

int contar_vogais(char palavra[]){
	char vogais[]="aeiouAEIOU";
	int cont=0;
	
	for(int i=0; i<strlen(palavra); i++){
		if(strchr(vogais, palavra[i])){
			cont++;
		}
	}
	return cont;
}


void imprimir_consoante(char palavra[]){
	char consoante[]="bcdfghjklmnpqrstvwxyzBCDFGHJKLMNPQRSTVWXYZ";
	
	for(int i=0; i<strlen(palavra); i++){
		if(strchr(consoante, palavra[i])){
			printf("%c", palavra[i]);
		}
	}
	printf("\n");
}

int main()
{
	char palavra[50];
	
	printf("Digite uma palavra:\n");
	scanf("%s",&palavra);
	
	imprimir_consoante(palavra);
	printf("%s, tem %d vogais", palavra, contar_vogais(palavra));
	return 0;
}