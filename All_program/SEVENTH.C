/*AUTHOR:Fennie Tatmiya
  DOC   :June 12,2026
  SUB   :
*/#include<stdio.h>
  #include<conio.h>
void main(){
     int a,b,c,q1,q2,q3,q4;
     clrscr();
     printf("enter value a=");
     scanf("%d",&a);
     printf("\n enter value b=");
     scanf("%d",&b);
     q1 = a+b;
     q2 = a-b;
     q3 = a*b;
     q4 = a/b;
     printf("\n addition=%d",q1);
     printf("\n subtaction=%d",q2);
     printf("\n multiplication=%d",q3);
     printf("\n divesion=%d",q4);
     getch();
}