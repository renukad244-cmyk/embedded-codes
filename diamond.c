#include<stdio.h>
int main()
{
	int num=9,i,j,k,z=5,r=0;
	for(i=1;i<=num;i++)
	{	
		if(i<=5)	
		{
			z--;
			for(j=1;j<=z;j++)
			{
				printf(" ");
			}
			for(k=1;k<=i;k++)
			{
				printf("* ");
			}
		}
		if(i>5)
		{
			r++;
			
			for(j=1;j<=r;j++)
			{
				printf(" ");
			}
			for(k=4;k>=r;k--)
			{
				printf("* ");
			}
		}	
	printf("\n");
	}
	return 0;
	
}
