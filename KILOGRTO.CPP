#include<stdio.h>           //header file
#include<conio.h>
void main()                 //function
{	/*Program to convert kilograms into gram.*/
	int a,b;
	clrscr();
	printf(" Enter the number of Kilograms ");
	scanf("%d", &a);    //input
	b=a*1000;
	printf(" %dkilograms = %dgrams.\n", a,b);
	getch();
}