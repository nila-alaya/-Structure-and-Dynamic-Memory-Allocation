/*A program to enter 10 array elements dynamically and find their sum*/
#include<stdio.h>
#include<stdlib.h>
int main() 
{
	int *a,i,sum=0;
	a=(int*)malloc(10*sizeof(int));
	printf("enter 10 array elements:");
	for(i=0;i<10;i++)
	{
		scanf("%d", &a[i]);
		sum+=a[i];
	}
	printf("the sum of the array elements is:%d\n",sum);
	free(a);
	return 0;
}

