#include<stdio.h>
int main()
{
	int num,i,j;
	printf("enter the num\n");
	scanf("%d", &num);
	for(i=1;i<=num;i++)
	{
		for(j=num;j>=num+1-i;j--)
		{
			printf("%d ",j);
		}
		printf("\n");
	}
}
