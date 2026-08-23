/*AUTHOR = Fennie Tatmiya
  DOC    = July 15, 2026
  OBJ    = Palindrome Checker
*/
#include<stdio.h>
#include<conio.h>
void main()
{
char str[50];
int i,j;
int flag=0;
clrscr();

puts("Enter any word = ");
gets(str);

for(i=0; str[i] != '\0'; i++)
{
	flag=0;
}
	for(j=0; j<i; j++)
	{
		if(str[j] != str[i-1-j])
		flag = 1;
	}


if(flag ==0)
	printf("word is Palindrome.....");

else
	printf("word is not Palindrome!!....");


getch();
}
