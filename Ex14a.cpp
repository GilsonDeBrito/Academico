#include <stdio.h>
int main() {
    int num=1,i=1;

    while(i <= 50)
	{
        printf("%d ", num);
        num *= 2;
        
        i++;
    }

    return 0;
}

/*#include <stdio.h>
int main() {
    int num=1,i=1, limite;

    scanf("%d",&limite);
	while(i <= limite)
	{
        printf("%d ", num);
        num *= 2;
        
        i++;
    }

    return 0;
}*/