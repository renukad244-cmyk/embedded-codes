#include<stdio.h>
int main()
{ 
	int num=5,i,j;
	i=97;
	while(num>0)
	{
		j=97;
		while(j<=i)
		{
			printf("%c",j);
			j++;
		}
		printf("\n");
		i++;
		num--;
	}
	return 0;
}
