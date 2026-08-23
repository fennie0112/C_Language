/*AUTHOR =  Fennie Tatmiya
  DOC    =  July 1, 2026
  OBJ    =  ABCD
  */
#include<stdio.h>
#include<conio.h>
void main()
{
     int i,j,k,n;
	char ch;

	clrscr();

	printf("enter a value = ");
	scanf("%d",&n);

		for(i=1; i<=n; i++)
		{

			for(k=1; k<=n-i; k++)
			{
			 printf(" ");
			 }

				for(j=1; j<=i; j++)
				{
				 ch = 'A' + j-1;
				 printf("%c",ch);
				 }
				 printf("\n");
				 }
	getch();
	}
