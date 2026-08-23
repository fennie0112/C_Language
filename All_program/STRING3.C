/*AUTHOR =  Fennie Tatmiya
  DOC    =  July 14, 2026
  OBJ    =  Toggle string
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

	for(i=0; str[i]!='\0'; i++)
	{
		(str[i] >= 'a' &&str[i] <= 'z')&&(str[i]= str[i]-32)||
		(str[i] >= 'A' &&str[i] <= 'Z')&&(str[i]= str[i]+32);
	}
	printf("Toggle string = %s",str);
	getch();

}