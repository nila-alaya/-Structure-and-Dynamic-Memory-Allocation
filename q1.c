/*A program to make a structure point and find the distance between them*/
#include<stdio.h>
#include<math.h>
typedef struct
{
	float xco;
	float yco;
}POINT;
int main()
{
	POINT P1,P2;
	float distance=0;
	printf("enter coordinates of 1st point:");
	scanf("%f%f", &P1.xco, &P1.yco);
	printf("enter coordinates for 2nd point:");
	scanf("%f%f", &P2.xco, &P2.yco);
	distance=sqrt(pow(P2.xco-P1.xco,2)+pow(P2.yco-P1.yco,2));
	printf("The distance between the 2 points is:%f",distance);
	return 0;
}
