/*AUTHOR =  Fennie Tatmiya
  DOC    =  July 10, 2026
  OBJ    =  a) sum of Row.
	    b) sum of colum.n
*/
#include<stdio.h>
#include<conio.h>
void main()
{
int arr[3][3];
int i,j;
int rownum,colnum;
int sum1=0,sum2=0;
clrscr();


 for(i=0; i<3; i++)
 {
	for(j=0; j<3; j++)
	{
		printf("Enter the elements arr[%d][%d] = ",i,j);
		scanf(" %d",&arr[i][j]);
	}
 }


 printf("\nEnter Row Number = ");
 scanf("%d",&rownum);


	for(j=0; j<3; j++)
	{       printf("%d\t",arr[rownum][j]);
		sum1 = sum1 + arr[rownum][j];
	}
	printf("\nSum of Row (%d) = %d \n",rownum, sum1);




 printf("\nEnter col Number = ");
 scanf("%d",&colnum);


	for(j=0; j<3; j++)
	{
		printf("%d\t",arr[j][colnum]);
		sum2 = sum2 + arr[j][colnum];
	}
	printf("\nSum of col (%d) = %d \n",colnum, sum2);


 getch();
 }
