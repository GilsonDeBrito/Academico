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

int main()
{
	char palavra[50];
	
	printf("Digite alguma palavra:\n");
	scanf("%s", palavra);
	
	printf("%s, tem %d vogal(s\n)", palavra, contar_vogais(palavra));
	
	return 0;
}