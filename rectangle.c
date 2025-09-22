#include<stdio.h>
int main()
{
	int num,i,j;
	printf("enter the number\n");
	scanf("%d", &num);
	for(i=1;i<=num;i++)
	{
		j=1;
		while(j<=num)
		{
			j++;
			printf("*");
		}
	
	printf("\n");
	}
	
}
