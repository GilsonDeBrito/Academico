#include <stdio.h>
int main() {
    int num=1,i=1;

    
	do
	{
        printf("%d ", num);
        num *= 2;
        
        i++;
    }
	while(i <= 20);

    return 0;
}

/*#include <stdio.h>
int main() {
    int num=1,i=1, limite;

    scanf("%d",&limite);
	do
	{
        printf("%d ", num);
        num *= 2;
        
        i++;
    }
	while(i <= limite);

    return 0;
}*/