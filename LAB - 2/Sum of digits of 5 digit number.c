#include <stdio.h>
void main()
{
	int num;
	int d1,d2,d3,d4,d5;
	int sum=0;
	scanf("%d",&num);
	if(num>9999 && num<100000)
	{
		for(int i=0;i<=5;i++)
			{
				sum=sum+(num%10);
				num=num/10;
			}
		printf("%d",sum);
	}
	else{
		printf("Invalid input");
	}
}
