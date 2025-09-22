#include<stdio.h>
int main()
{
	int num,i,j,a=0;
	printf("enter the number\n");
	scanf("%d", &num);
	for(i=1;i<=num*2;i++)
	{
		if(i<=num)
		{
			for(j=1;j<=i;j++)
			{
				printf("*");
			}
			for(j=num;j<=num;j++)
			{
				printf("1");
			}
		}
		printf("\n");

	}
}
