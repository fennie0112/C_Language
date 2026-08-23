/*AUTHOR =  Fennie Tatmiya
  DOC    =  July 1, 2026
  OBJ    =  star pattern
  */
#include<stdio.h>
#include<conio.h>
void main()
{
int i,j,k;
char ch;
clrscr();

	for(i=1; i<=5; i++)
	{
		for(k=1; k<=5-i; k++)
		{
		printf(" ");
		}

			for(j=i; j>=1; j--)
			{
				ch = 'A' + j -1;
				printf("%c",ch);
				}
				printf("\n");
				}
	getch();
	}


