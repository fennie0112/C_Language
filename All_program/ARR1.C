/*AUTHOR =  Fennie Tatmiya
  DOC    =  July 7,2026
  OBJ    =  Array
*/
#include<stdio.h>
#include<conio.h>
void main()
{       int i;
	int arr[9]={1,2,3,4,5,6,7,8,9};
	clrscr();

	printf("Array = ");

	for(i=0; i<9; i++)
	{
		printf(" %d ", arr[i]);
	}
	getch();
	}
