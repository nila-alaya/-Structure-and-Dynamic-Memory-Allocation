/*A program to dynamaically allocate memory in an array and find the largest and smallest element of it*/
#include<stdio.h>
#include<stdlib.h>
int main() 
{
	int *a,i,n,large=0,small=0;
	printf("enter no.of elements:");
	scanf("%d", &n);
	a=(int*)malloc(n*sizeof(int));
	printf("enter array elements:");
	for(i=0;i<n;i++)
	{
		scanf("%d", &a[i]);
		if(a[i]>a[large])
			large=i;
		if(a[i]<a[small])
			small=i;
	}
	printf("the largest element of the array is:%d\n",a[large]);
	printf("the smallest element of the array is:%d\n",a[small]);
	free(a);
	return 0;
}
