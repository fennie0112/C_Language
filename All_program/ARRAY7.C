/*AUTHOR = Fennie Tatmiya
  DOC    = July 8, 2026
  OBJ    = Array
*/
#include<stdio.h>
#include<conio.h>
void main()
{
int arr1[10]={11,22,33,44,55,66,77,88,99};
int arr2[10];
int i;

clrscr();

printf("\nArray1 value:- ");
for(i=0; i<arr1[i]; i++)
{
printf("\n\tarr2[%d]  =  %d ",i,arr1[i]);
}



for(i=0; i<arr2[10]; i++)
{
arr2[i] = arr1[i];
}


printf("\n\nArray2 value:-");
for(i=0; i<arr2[i]; i++)
{
printf("\n\tarr2[%d]  =  %d",i,arr2[i]);
}
getch();
}