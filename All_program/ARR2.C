#include<stdio.h>
#include<conio.h>
void main()
{
int arr[5];
int i;
clrscr();

for(i=0; i<sizeof(arr)/sizeof(int); i++)
{
	printf("Enter Erray = ");
	scanf("%d",&arr[i]);
}
printf("array = ");
for(i=0; i<sizeof(arr)/sizeof(int); i++)
{
printf(" %d, ",arr[i]);
}
getch();
}