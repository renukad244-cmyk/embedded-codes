#include<stdio.h>
int main()
{
	int num,i,j,a=0;
	printf("enter the number\n");
	scanf("%d", &num);
	for(i=1;i<=num*2-1;i++)
	{
		if(i<=num)
		{
			for(j=1;j<=i;j++)
			{
				printf("*");
			}
			for(j=1;j<=num*2-2*i;j++)
			{
				printf(" ");
			}
			for(j=1;j<=i;j++)
			{
				printf("*");
			}
		}
		if(i>num)
		{
			for(j=1;j<=num*2-i;j++)
			{
				printf("*");
			}
			a=a+2;
			for(j=1;j<=a;j++)
			{
				printf(" ");
			}
			for(j=1;j<=num*2-i;j++)
			{
				printf("*");
			}
		}
		
		
		printf("\n");
	}

}
			
	
		
		
		
		
		
	//	for(j=1;j>=num-i;j++)
//	{
//		printf(" ");
//	}
//	for(j=num*2;j>=num*2;j--)
//	{
//		printf("*");
//	}
//	printf("\n");
//	}



