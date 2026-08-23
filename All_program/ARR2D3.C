/*AUTHOR = Fennie Tatmiya
  DOC    = July 9, 2026
  OBJ    = find Negative value
*/
#include<stdio.h>
#include<conio.h>
void main()
{
int arr[100][100];
int row,col;
int i,j;
clrscr();

printf("Enter num of row = ");
scanf("%d",&row);

printf("Enter num of col = ");
scanf("%d",&col);


 for(i=0; i<row; i++)
 {
	for(j=0; j<col; j++)
	{
		printf("Enter elements [%d][%d] = ",i,j);
		scanf("%d",&arr[i][j]);
	}
}


 for(i=0; i<row; i++)
 {
	for(j=0; j<col; j++)
	{
		if(arr[i][j]<0)
		{
		printf("\n[%d] This number is Negative",arr[i][j]);
		}
	}
}

getch();
}