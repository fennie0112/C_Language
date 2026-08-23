/*AUTHOR =  Fennie Tatmiya
  DOC    =  July 14, 2026
  OBJ    =  Uppercase to Lowercase
*/
#include<stdio.h>
#include<conio.h>
void main()
{
char str[100];
int i;
clrscr();

	printf("Enter any word = ");
	scanf("%s",str);

	for(i=0; str[i]!='\o'; i++)
	{
		(str[i] >= 'A' &&str[i] <= 'Z')&&(str[i]= str[i]+32);
	}
	printf("Uppercase string = %s",str);
	getch();

}