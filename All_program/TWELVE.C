/*AUTHOR: Fennie Tatmiya
  DOC   : June 12,2026                    f=c*(9/5)+32
  OBJ   : temperature converter
*/#include<stdio.h>;
  #include<conio.h>;
void main(){
      int c;
      float f;
      clrscr();
      printf("enter weather in celsius:");
      scanf("%d",&c);

      f = c*(1.8)+32;

      printf("the fahrenheit is:=%f",f);
      getch();
      }