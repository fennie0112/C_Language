/*AUTHOR =  Fennie Tatmiya
  DOC    =  July 9,2026
  OBJ    =  Row wise sum(2d array)
*/
#include<stdio.h>
#include<conio.h>
void main()
{
int arr1[3][3]={
		  {1,2,3},
		  {4,5,6},
		  {7,8,9}
		  };
int arr2[3][3]={
		  {1,2,3},
		  {4,5,6},
		  {7,8,9}
		  };
int i,j,sum[3][3];

clrscr();

printf("Array1 : \n\t");
for(i=0; i<3; i++)
{
	for(j=0; j<3; j++)
	{
		printf("%d ",arr1[i][j]);
	}
		printf("\n\t");
}


printf("\n\nArray2 : \n\t");
for(i=0; i<3; i++)
{
	for(j=0; j<3; j++)
	{
		printf("%d ",arr2[i][j]);
	}
		printf("\n\t");
}



printf("\n\nRow wise sum : \n\t");
for(i=0; i<3; i++)
{
	for(j=0; j<3; j++)
	{
		sum[i][j] = arr1[i][j] + arr2[i][j];
		printf("%d\t",sum[i][j]);
	}
		printf("\n\t");
}
getch();
}
