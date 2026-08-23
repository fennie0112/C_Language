#include<stdio.h>
#include<conio.h>
void main()
{
int i,j;
clrscr();

for(i=1; i<=6; i++)
{
	for(j=1; j<=6-i; j++)
	{
	printf("%d",i+j-1);
	}
	printf("\n");
}
getch();
}