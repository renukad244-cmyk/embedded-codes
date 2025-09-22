#include<stdio.h>
int main()
{
	int j,i,num=50;
	for(i=1;i<=num;i++)
	{
		for(j=1;j<=num-i;j++)
		{
			printf(" ");
		}
		for(j=1;j<=i;j++)
		{
			printf("%d ", j);
		}
		printf("\n");
	}
}
