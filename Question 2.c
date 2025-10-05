#include<stdio.h>
int main(){
	int num, total, remainder = 0;
	
	printf("Enter a number, i'll calculate sum of its integers : \n");
	scanf("%d", &num);
	
	while (num != 0)
	{
		remainder = num%10;
		total += remainder;
		num /= 10;
	}
	printf("%d", total);
	return 0;
}