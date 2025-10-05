#include<stdio.h>
int main(){
	int n, originaln, reversedn = 0;
	
	printf("Enter a number\n");
	scanf("%d, &n");
	
	originaln = n;
	
	while (n != 0)
	{
		int remainder = n%10;
		reversedn = reversedn*10 + remainder;
		n = n/10;
	}
	
	if (originaln == reversedn)
	{
		printf("Its a palindrome number\n");
	}
	else
	{
		printf("Its not a palindrome number\n");
	}
	return 0;
}