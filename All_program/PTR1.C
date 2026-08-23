/*AUTHOR = Fennie Tatmiya
  DOC    = July 23, 2026
  OBJ    = Length finder
*/
#include<stdio.h>
#include<conio.h>
void main()
{
char str[100];
char *ptr;
int len=0;
clrscr();

printf("Enter any word = ");
gets(str);

ptr=str;
for(ptr=str; *ptr != '\0'; ptr++)
{
len++;
}
printf("The length of string = %d",len);
getch();
}
