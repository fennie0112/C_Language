/*AUTHOR = Fennie Tatmiya
  DOC    = July 9,2026
  OBJ    = 2D array {Maximum value}
*/
#include<stdio.h>
#include<conio.h>
void main()
{
int arr[3][3];
int max,i,j;
clrscr();

for(i=0; i<3; i++)
{
	for(j=0; j<3; j++)
	{
		printf("\nEnter elements[%d][%d]= ",i,j);
		scanf("%d",&arr[i][j]);
	}
}
	max = arr[0][0];


for(i=0; i<3; i++)
	{
	for(j=0; j<3; j++)
		{
		if(arr[i][j]>max)
		max = arr[i][j];
		}
	}

printf("\nMaximum = %d",max);
getch();
}
