/*AUTHOR: Fennie Tatmiya
  DOC   : June 12, 2026
  SUB   :
*/#include<stdio.h>
  #include<conio.h>
  #define S 2
void main() {
     int  perimeter;
     int  l;
     int  b;
     clrscr();
     printf("enter a value of lenth:");
     scanf("%d",&l);
     printf("enter a value of breadth:");
     scanf("%d",&b);

     perimeter = S*(l+b);

     printf("the perimeter of rectangle is:=%d",perimeter);
     scanf("%d",&perimeter);
     getch();
}

