#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int is_prime(int num) {
	if(num<=1)
	{
		return 0;
	}
	for(int i=2;i<=sqrt(num);i++)
		{
			if(num%i==0)
			{
				return 0;
			}
		}
	// write your code here...
	return 1;
	
}

// Function to check if a number is an Armstrong number
int is_armstrong(int num) {
	int temp=num;
	int digits=0;
	int sum=0;
	while(temp!=0)
		{
			digits++;
			temp/=10;
		}
	temp=num;
	// write your code here...
	while(temp!=0)
		{
			int remainder =temp%10;
			sum+=round(pow(remainder,digits));
			temp/=10;
		}
	if(sum==num)
	{
		return 1;
	}
	else{
		return 0;
	}
}

int main() {
	int n;
	
	// Input from the user
	scanf("%d", &n);
	
	// Check if the number is prime
	if (is_prime(n))
		printf("%d is prime\n", n);
	else
		printf("%d is not prime\n", n);
	
	// Check if the number is an Armstrong number
	if (is_armstrong(n))
		printf("%d is Armstrong\n", n);
	else
		printf("%d is not Armstrong\n", n);
	
	return 0;
}
