/*AUTHOR =  Fennie Tatmiya
  DOC    =  Jull 4,2026
  OBJ    =  custom loop
*/
#include<stdio.h>
#include<conio.h>
void main()
{
int i,j,n;
clrscr();

printf("Enter a number = ");
scanf("%d",&n);

for(i=1; i<=n/2; i++)
{
	for(j=1; j<=4; j++)
	{
	  printf(" * ");
		}
		printf("\n");
}

for(i=1; i<=n/2; i++)
{
	printf(" * \n");
}


getch();
}



