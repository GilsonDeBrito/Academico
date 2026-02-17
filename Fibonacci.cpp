#include<stdio.h>

int main()
{
	int n, n1=0,n2=1,r,i,j=2,n3=0,n4=1,rs;
	
	printf("Digite o numero:\n");
	scanf("%d",&n);
	
	printf("%d %d",n1,n2);
	
	for(i=2;i<n;i++){
		
		r= n1+n2;
		printf(" %d",r);
		n1=n2;
		n2=r;
	}
	printf("\n");
	
	printf("%d %d",n3,n4);
	while(j<n)
	{
		rs= n3+n4;
		printf(" %d",rs);
		n3=n4;
		n4=rs;
		
		j++;
	}
}