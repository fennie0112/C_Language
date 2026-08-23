/*AUTHOR = Fennie Tatmiya
  DOC    = July 8, 2026
  OBJ    = Array
*/
#include<stdio.h>
#include<conio.h>
void main()
{
int arr[100],n,i,min;
clrscr();

printf("Enter number of elements = ");
scanf("%d",&n);

for(i=0; i<n; i++)
{
printf("Enter element %d = ",i+1);
scanf("%d",&arr[i]);
}

min = arr[0];

for(i=1; i<n; i++)
{
	if(arr[i] < min)
	min = arr[i];
}
printf("\nMinimum = %d",min);
getch();
}

