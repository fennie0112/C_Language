/*AUTHOR =  Fennie Tatmiya
  DOC    =  July 5, 2026
  OBJ    =  * pyramid *
*/
#include<stdio.h>
#include<conio.h>
void main()
{
int  i,j;
clrscr();
for(i=1; i<=5; i++)
{
	for(j=1; j<=5-i; j++)
	{
	printf("  ");
	}
		for(j=1; j<=i; j++)
		{
		printf("* ");
		}
			for(j=i-1; j>=1; j--)
			{
			printf("* ");
			}
			printf("\n");
}
getch();
}