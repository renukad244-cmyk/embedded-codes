#include<stdio.h>
int main()
{
	int num,i,j;
	printf("enter the number\n");
	scanf("%d",&num);
	i=1;
	j=1;
	while(num>0)
	{
		i=1;
		while(i<=j)
		{
			printf("%d",j);
			i++;
		}
		j++;
		printf("\n");
		num--;
	}
	return 0;
}

