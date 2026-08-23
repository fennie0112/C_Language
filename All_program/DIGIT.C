/*AUTHOR =  Fennie Tatmiya
   DOC   =  July 2, 2026
   OBJ   =  firstand last digit sum
*/
#include<stdio.h>
#include<conio.h>

void main()
{
int n,digit,sum=0,flag=1;
clrscr();

printf("Enter a value for n = ");
scanf("%d",&n);

  digit = n%10;

	if(flag==1)
	{
		sum = sum+digit;
		flag = 0;
		}

	while(n>10)
	{
		 n = n/10;
	 }

	 sum = sum +n;
	 printf("The sum of First and Last Digit = %d",sum);
      getch();
      }
