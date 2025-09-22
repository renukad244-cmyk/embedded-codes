#include<stdio.h>
int main()
{
	int num,i,j;
	printf("enter the number\n");
	scanf("%d", &num);
	for(i=1;i<=num;i++)
	{
		j=1;
		if(i%2==0)
		{
			
			while(j<=num)
			{
				printf("* ");
				j++;
			}
		}
		else
		{
			
			while(j<=num)
			{
				printf(" *");
				j++;
			}
		}
		printf("\n");
	}
}

