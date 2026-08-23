/*AUTHOR = Fennie Tatmiya
   DOC   = July 19, 2026
   OBJ   =
*/
#include<stdio.h>
#include<conio.h>

void arsum (int arr[100],int n);

void main()
{
int arr[100],i,n;
clrscr();
printf("Enter Array size :  ");
scanf("%d",&n);

for(i=0; i<n; i++)
{
	printf("arr[%d] = ", i);
	scanf("%d", &arr[i]);
}

arsum(arr,n);
getch();
}




void arsum(int arr[100],int n)
{
int i, sum=0;

for(i=0; i<n; i++)
{
	sum = sum+arr[i];
}
printf("The sum of Array = %d",sum);
}

