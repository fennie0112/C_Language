/*AUTHOR =  Fennie Tatmiya
  DOC    =  June 20, 2026
  OBJ    =  unary operator
*/#include<stdio.h>
  #include<conio.h>
void main () {
     int a = 37;int b = 26; int c = 29; int d = 20;
     int op1; int op2; int op3; int op4;

     clrscr();

     printf("a = 37");
     printf("\nb = 26");

     op1 = ++a + --b + --a - ++b - --a + b--;
     printf("\n++a + --b + --a - ++b - --a + b-- = %d",op1);

     op2 = --a + --b + ++a - ++b + --a - b--;
     printf("\n--a + --b + ++a - ++b + --a - b-- = %d",op2);

     printf("\n\nc = 29");
     printf("\nd = 20");

     op3 = --c + --d + --c - ++d - ++c - d--;
     printf("\n--c + --d + --c - ++d - ++c - d-- = %d",op3);

     op4 = --c + ++d + ++c - --d - ++c - d--;
     printf("\n--c + ++d + ++c - --d - ++c - d-- = %d",op4);

     getch();
     }