/*AUTHOR = Fennie Tatmiya
  DOC    = July 21, 2026
  OBJ    = Evensum
*/
#include<stdio.h>
#include<conio.h>

void evensum(int n);
int sum = 0;

void main()
{
int num;
clrscr();

printf("Enter the value = ");
scanf("%d",&num);

evensum(num);
printf("even sum addition = %d",sum);
getch();
}


void evensum(int n)
{
if(n<=0)
	return;

sum = sum + n;

evensum(n-2);
}

