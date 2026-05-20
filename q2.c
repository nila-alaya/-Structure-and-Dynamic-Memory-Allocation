/*A program to make a structure STUDENT and display the details of the student having the highest cgpa*/
#include<stdio.h>
#include<math.h>
typedef struct 
{
	char name[10];
	int roll_no;
	char branch[10];
	float CGPA;
}STUDENT;
int main()
{
	STUDENT S[5];
	int i,max=0;
	printf("enter student details:name roll_no Branch CGPA");
	for(i=0;i<5;i++)
	{
		scanf("%s %d %s %f", &S[i].name, &S[i].roll_no, &S[i].branch, &S[i].CGPA);
		if(S[max].CGPA<S[i].CGPA)
			max=i;
	}
	printf("the student details with highest cgpa is:");
	printf("\nName-%s\nroll_no-%d\nBranch-%s\nCGPA-%f\n",S[max].name,S[max].roll_no,S[max].branch,S[max].CGPA);
	return 0;
}
