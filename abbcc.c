#include<stdio.h>
int main()
{
	int num=5,i,j;
	i=97;
	j=97;
	while(num>0)
	{
		i=97;
		while(i<=j)
		{
			printf("%c",j);
			i++;
		}
		j++;
		num--;
		printf("\n");
	}
}
