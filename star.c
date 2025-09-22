#include<stdio.h>
int main()
{
	int num,i,j;
	printf("enter the num\n");
	scanf("%d",&num);
	i=1;
	while(num>=i)
	{
		j=1;
		while(j<=i)
		{
			printf("*");
			j++;
		}
		i++;
		printf("\n");
	}
	return 0;
}
