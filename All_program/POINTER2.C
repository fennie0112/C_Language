/*AUTHOR = Fennie Tatmiya
  DOC    = July  23, 2026
  OBJ    =  cube
*/
#include<stdio.h>
#include<conio.h>

void cube(int *p, int n);

void main()
{

int arr[50][50];
int i,j,n;
clrscr();

printf("Enter array size = ");
scanf("%d",&n);


for(i=0; i<n; i++)
{
	for(j=0; j<n; j++)
	{
		printf("arrray[%d][%d] = ",i,j);
		scanf("%d", &arr[i][j]);

	}

	cube(&arr[0][0], n*n);

getch();
}


void cube(int *p, int n)
{
int i,j;
printf("\ncubes of elements");

for(i=0; i<n; i++)
{

		printf("\n %d",(*p)*(*p)*(*p));
		p++;
}
	printf("\n");
	}



