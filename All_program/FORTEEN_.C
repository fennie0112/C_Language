/*AUTHOR: Fennie Tatmiya
  DOC   : June 11, 2026
  OBJ   : Triangle angle finder
  */#include<stdio.h>
    #include<conio.h>
void main() {
     int x;
     int y;
     int sum;
     int T;
     clrscr();
     printf("enter a value of angle  x:");
     scanf("%d",&x);
     printf("\nenter a value angle of y:");
     scanf("%d",&y);

     sum = x+y;

     printf("\nthe sum of angle x and angle y is:=%d",sum);

     T = 180-sum;

     printf("\nthe value of third angle is:=%d",T);
     getch();
     }

