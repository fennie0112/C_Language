/*ATHOR =  Fennie Tatmiya
  DOC   =  June 18,2026
  OBJ   =  bitwise operator
  */#include<stdio.h>
    #include<conio.h>
void main() {
     int n = 45;
     int  op1;
     float  op2;
     clrscr();

     op1 = n << 3;

     printf("number = %d",n);
     printf("\nnum << 3 = %d",op1);

     op2 = n >> 4;
     printf("\n\number = %d",n);
     printf("\nnum >> 4 = %f",op2);
     getch();
     }