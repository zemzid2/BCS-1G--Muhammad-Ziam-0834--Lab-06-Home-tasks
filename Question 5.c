#include<stdio.h>
int main(){
	int sum = 0, num, i;
		
		printf("Enter a positive number \n");
		scanf("%d", &num);
		
		if (num <= 0)
			{
				printf("Enter a positive number\n");
				return 0;
			}
		
		for (i = 1; i <= num/2; i++)
		{
			
			if (num%i == 0)
			
			{
				printf("%d is a divisor\n", i);
				sum+= i;
			}
			
		}
		
		printf("Sum is %d\n", sum);
		
		if (num == sum)
		{
			printf("%d is a perfect number", num);

		}
		else 
		{
			printf("%d is not a perfect number", num);
		}
		return 0;
}