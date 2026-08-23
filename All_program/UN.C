#include<stdio.h>
#include<conio.h>
void main() {
     int a = 23;
     int b = 7;
     int c = 14;
     int x;
     int y;
     int z;
     clrscr();
     x = ++a - a++ + a++ + --a + ++a;

     printf("the value of x = %d",x);
     printf("a value after perform =%d",a);

     y = ++b - ++b + b++ + b++ + ++b + b--;

     printf("the value of y =%d",y);
     printf("b value after perform =%d",b);

     z = --c + ++c + c-- + c++ - --c + c++;

     printf("the value of z = %d",z);
     printf("c value after perform = %d",c);
     getch();
     }