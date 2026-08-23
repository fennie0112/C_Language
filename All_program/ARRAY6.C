/*AUTHOR =  Fennie Tatmiya
  DOC    =  July 8, 2026
  OBJ    =  Array
*/
#include<stdio.h>
#include<conio.h>
void main()
{
int arr1[5]={10,20,30,40,50},arr2[5]={10,20,30,40,50},i;
clrscr();
printf("\n array1 = ");
for(i=0; i<5; i++)
{
printf(" %d ",arr1[i]);
}

printf("\n array2 = ");
for(i=0; i<5; i++)
{
printf(" %d ",arr2[i]);
}




printf("\n\nSum of same Index array = ");
for(i=0; i<5; i++)
{
printf(" %d ",arr1[i]+arr2[i]);
}
getch();
}


