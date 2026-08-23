/*AUTHOR = Fennie Tatmiya
  DOC    = June 15,2026
  OBJ    = assignment operator
  */

#include<stdio.h>
#include<conio.h>
void main () {
     int n1;
     int n2;
     clrscr();
     printf("enter the value of n1=");
     scanf("%d",n1);
     printf("\nenter the value of n2=");
     scanf("%d",n2);

     n1+=n2;
     printf("\nn1+=n2 = %d",n1);
     n1-=n2;
     printf("\nn1-=n2 = %d",n1);
     n1*=n2;
     printf("\nn1*=n2 = %d",n1);
     n1/=n2;
     printf("\nn1/=n2 = %d",n1);
     getch();
     }
