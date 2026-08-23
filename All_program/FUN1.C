
/*AUTHOR = Fennie Tatmiya
  DOC    = July 17, 2026
  OBJ    =  find the length of the string
*/
#include<stdio.h>
#include<conio.h>

void strlenth(char f[]);



void main()
{
	char str[50];
	clrscr();
	printf("Enter string = ");
	scanf("%s",str);
	strlenth(str);
	getch();
}

void strlenth(char f[])
{
	int i;
	for(i=0; f[i] != '\0'; i++)
	{

	}
	printf("\nLenth is =  %d", i);
}