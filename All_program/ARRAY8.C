/*AUTHOR =  Fennie Tatmiya
  DOC    =  July 9, 2026
  OBJ    =  Array
*/
#include<stdio.h>
#include<conio.h>
void main()
{
int arr[10];
int i,odd=0,even=0;
clrscr();

printf("Enter 10 numbers :- ");
for(i=0; i<10; i++)
{
printf("\nEnter an Element[%d] = ",i,arr[i]);
scanf("%d",&arr[i]);

	 if(arr[i]%2==0)
	{
		even = even+arr[i];
	}

	else
	{
		odd = odd+arr[i];
	}
}

printf("\nsum of even num =%d ",even);
printf("\nsum of odd num =%d ",odd);
getch();
}

