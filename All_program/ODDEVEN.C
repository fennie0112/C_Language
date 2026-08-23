	   /*AUTHOR = Fennie Tatmiya
		DOC = July 3, 2026
		OBJ = odd and even
		*/
#include<stdio.h>
#include<conio.h>
void main()
{
	int i,n,sum,digit,odd=0,even=0;
	clrscr();

	printf("Enter a number = ");
	scanf("%d",&n);


	for(i=n; i!=0; i=i/10)
	{
		digit = i% 10;
			if(digit%2 == 0)
			 even = even+digit;
			else
			 odd = odd+digit;
	}
	printf("\nEven digit sum = %d",even);
	printf("\nOdd  digit sum = %d",odd);


	getch();
	}
