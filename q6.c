/*A program to dynamically input an array and check whether the element 
  is present in the array*/
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int *a,n,i,key,found=0;
	printf("enter no. of elemnts:");
	scanf("%d", &n);
	a=(int*)malloc(n*sizeof(int));
	printf("enter array elements:");
	for(i=0;i<n;i++)
	{
		scanf("%d", &a[i]);
	}
	printf("enter the element to search:");
	scanf("%d", &key);
	for(i=0;i<n;i++)
	{
		if(key==a[i])
		{
			found=1;
			break;
		}
	}
	if(found==0)
	{
		printf("element is not present\n");
		return 1;
	}
	else 
	{
		printf("element is present\n");
	}
	free(a);
	return 0;
}
