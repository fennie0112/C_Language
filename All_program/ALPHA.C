/*AUTHOR = Fennie Tatmiya
  DOC    = July 2, 2026
  OBJ    = skip 3-3 Alphabets
*/
#include<stdio.h>
#include<conio.h>
void main()
{
char ch = 'a';
clrscr();

	do
	{
		printf("  %c",ch);
		ch = ch+4;
	}

	while(ch <= 'z');

	getch();
	}
