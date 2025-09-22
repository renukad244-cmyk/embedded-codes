#include<stdio.h>
int main()
{
	int num=5,i,j,k;
	for(i=1;i<=num;i++)
	{
		for(j=1;j<=num-i;j++)
		{
			printf(" ");
		}
		for(k=1;k<=i;k++)
		{
			printf("* ");
		}
		printf("\n");
	}
	return 0;
}
