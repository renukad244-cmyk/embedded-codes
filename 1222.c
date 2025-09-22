#include<stdio.h>
int main()
{
	int num=5,j,i;
	for(i=1;i<=num;i++)
	{
		for(j=1;j<=num-i;j++)
		{
			printf(" ");
		}
		for(j=1;j<=2*i-1;j++)
		{
			printf("%d",i);
		}
		printf("\n");
	}
}
