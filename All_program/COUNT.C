/*AUTHOR =  Fennie Tatmiya
  DOC    =  July 2, 2026
  OBJ    =  Digit counter
*/
#include<stdio.h>
#include<conio.h>
void main()
{
int num,count =0;
clrscr();

printf("enter any number = ");
scanf("%d",&num);

while(num)
{
	num = num/10;
	count++;
}

printf("Total number of digits = %d",count);
getch();
}

