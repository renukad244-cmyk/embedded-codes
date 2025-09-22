#include<stdio.h>
int main()
{
	int num,i,j,k;
	printf("enter the number\n");
	scanf("%d", &num);
	for(i=1;i<=num;i++)
	{
		for(j=num-i;j>0;j--)
		
			printf(" ");
		
		for(k=1;k<=i;k++)
		
			printf("* ");
	
		printf("\n");
	}
	for(i=1;i<=num;i++)
	{
		for(j=0;j<i-1;j++)
		
			printf(" ");
		
		for(k=0;k<=num-i;k++)
		
			printf("* ");
		
	
	
		printf("\n");
	}
}

