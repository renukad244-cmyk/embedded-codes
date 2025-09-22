#include<stdio.h>
int main()
{
	int roll,m1,m2,m3,i=1,s,sum=0,count=0;
	printf("how many students:");
	scanf("%d", &s);
	roll:
	if(i<=s)
	{
		printf("enter the roll number:");
		scanf("%d", &roll);
		
		if(1000<=roll && roll<=9999)
		{
			printf("noted\n");
			printf("enter the 3 sub marks:\n");
			scanf("%d%d%d", &m1, &m2, &m3);
		
			if(m1 >=40 && m2 >=40 && m3 >=40)
			{
				sum=sum+m1+m2+m3;
				if(sum>=200)
				{
					count++;
					printf("%d mark is %d\n ", roll, sum);
					printf("there are %d students more than 200 marks\n ", count);
				}
			}
			i++;
			goto roll;
		}
		else
			printf("wrong\n");
	}
}

