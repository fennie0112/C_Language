6
/*AUTHOR: Fennie Tatmiya                     2.204 pound
  DOC   : June 12, 2026
  OBJ   : covert weight kilograms to pounds.
  */#include<stdio.h>
    #include<conio.h>
void main() {
     int kg;
     float pound;
     clrscr();
     printf("enter weight in kg:");
     scanf("%d",&kg);

     pound = kg*2.20462;

     printf("weight kg to pound is:=%f",pound);
     getch();
     }
