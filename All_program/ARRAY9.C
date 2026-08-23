/*AUTHOR =  Fennie Tatmiya
  DOC    =  July 9, 2027
  OBJ    =  found
*/
#include<stdio.h>
#include<conio.h>
void main()
{
int arr[10]= {12,23,34,45,56,67,78,89,91,10};
int n,i,found =0;
clrscr();
printf("Enter your Search = ");
scanf("%d",&n);

for(i=0; i<10; i++)
{	if(arr[i] == n)
	{
		found =1;
	}
}

if(found ==1)
	printf("%d found it......",n,i+1);
else
	printf("%d not found!!",n);

	getch();
	}