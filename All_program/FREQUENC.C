/*AUTHOR =  Fennie Tatmiya
   DOC   =  July 16, 2026
   OBJ   =  Frequency Counter
*/
#include<stdio.h>
#include<conio.h>
void main()
{
char str[50];
int i,j;
int count=0, repeat=0;
clrscr();

puts("Enter any word");
gets(str);

for(i=0; str[i] != '\0'; i++)
{
	count = 0;
	repeat= 0;

	for(j=0; str[j] != '\0'; j++)
	{
		if(str[i] == str[j])
		{
		count++;
		}
	}

	for(j=0; j<i; j++)
	{
		if(str[i] == str[j])
		repeat = 1;
	}
		if(repeat == 0)
		printf("\n%c = %d", str[i],count);
	}
getch();
}


