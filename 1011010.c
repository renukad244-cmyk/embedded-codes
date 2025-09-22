#include<stdio.h>
int main()
{
	int num,i,j;
	printf("enter the num\n");
	scanf("%d",&num);
	for(i=1;i<=num;i++)
	{
		for(j=1;j<=i;j++)
		{
			if((i+j)%2==0)
				printf("1");
			else
				printf("0");
		}
		printf("\n");
	}
}
