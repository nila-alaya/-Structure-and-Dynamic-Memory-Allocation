/*A porogrtam to make structure distance and add 2 distances using function ADDDISTANCE*/
#include<stdio.h>
typedef struct
{
	int kms;
	int m;
}DISTANCE;
DISTANCE ADDDISTANCE(DISTANCE,DISTANCE);
int main() 
{
	DISTANCE D1,D2,result;
	printf("enter 1st distance:");
	scanf("%d%d", &D1.kms, &D1.m);
	printf("enter 2nd distance:");
	scanf("%d%d", &D2.kms, &D2.m);
	result=ADDDISTANCE(D1,D2);
	printf("the total distance is:%dkm %dm",result.kms,result.m);
	return 0;
}
DISTANCE ADDDISTANCE(DISTANCE B1, DISTANCE B2)
{
	DISTANCE sum;
	sum.kms=B1.kms+B2.kms;
	sum.m=B1.m+B2.m;
	if(sum.m>=1000)
	{
		sum.kms+=sum.m/1000;
		sum.m=sum.m%1000;
	}
	return sum;
}
