/*AUTHOR = Fennie Tatmiya
  DOC    = July 8, 2026
  OBJ    = Array
*/
#include<stdio.h>
#include<conio.h>
void main()
{
int arr[100],n,sum=0,i;
clrscr();

printf("Enter number of elements = ");
scanf("%d",&n);

for(i=0; i<n; i++)
{
printf("%d",arr[i]);

printf("Enter Element = ");
scanf("%d",&arr[i]);

sum=sum+arr[i];
}


printf("sum = %d",sum);

getch();
}
