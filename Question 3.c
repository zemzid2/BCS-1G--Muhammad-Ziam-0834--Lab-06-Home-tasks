#include<stdio.h>
int main(){
	int Countev = 0, Countod = 0, i, num;
	
	for (i = 1; i <= 10; i++)
	{
		printf("%d. Enter a number\n", i);
		scanf("%d", &num);
		
		if (num%2 == 0)
		{
			printf("its even\n");
			Countev++;
		}
		else 
		{
			printf("its Odd\n");
			Countod++;
		}
	}
	
	printf("Total even numbers entered : %d\n", Countev);
	printf("Total odd numbers entered : %d", Countod);
	
	return 0;
		
}