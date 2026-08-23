#include<stdio.h>
#include<conio.h>
void main()
{
int a,b;
int *x,*y;
int temp;
clrscr();

printf("Enter the value of x = ");
scanf("%d",&a);

printf("Enter the value of y = ");
scanf("%d",&b);

x = &a;
y = &b;



getch();
}