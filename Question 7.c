#include<stdio.h>
int main(){
	int i,j,n;
	int a=1, b=1;
	int num = 1;
	
	printf("Enter a number of rows : ");
	scanf("%d", &n);
	
	for (i=1; i<=n; i++)
	{
		for (j=1 ; j <= a; j++)
		{
		printf("%d ", num);
		num++;
		}
		int next = a+b;
		a = b;
		b = next;
		
		printf("\n");
	}
	
	
	
	
}