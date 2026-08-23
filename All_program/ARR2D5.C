/*AUTHOR = Fennie Tatmiya
  DOC    = July 11, 2026
  OBJ    = transpose Matrix
*/
#include<stdio.h>
#include<conio.h>
void main()
{
int arr[3][3];
int i,j;
clrscr();


for(i=0; i<3; i++)
{
	for(j=0; j<3; j++)
	{
		printf("Enter the Elements [%d][%d] = ",i,j);
		scanf("%d",&arr[i][j]);
	}
}

printf("\n\nArray :- \n\n");
for(i=0; i<3; i++)
{
	for(j=0; j<3; j++)
	{
		printf("%d\t",arr[i][j]);
	}
	printf("\n");
}


printf("\n\n\nTranspse Matrix :- \n\n");
for(i=0; i<3; i++)
{
	for(j=0; j<3; j++)
	{
		printf("%d\t",arr[j][i]);
	}
	printf("\n");
}

getch();
}
