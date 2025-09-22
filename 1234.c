#include<stdio.h>
int main()
{
	int num,i,k=1,j;
	printf("enter the number");
	scanf("%d",&num);
	for(i=1;i<=num;i++)
	{
		for(j=1;j<=i;j++)
		{
			printf("%d ",k);
			k++;
		}
		printf("\n");
	}
}
