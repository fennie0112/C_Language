/*AUTHOR = Fennie Tatmiya
  DOC    = June 16, 2026
  OBJ    = arithmetic operator
	   relational operators
	   assignment operator
  */#include<stdio.h>
    #include<conio.h>
void main() {
     int a;
     int b;
     clrscr();
     printf("enter a value of a = ");
     scanf("%d",&a);
     printf("\nenter a value of b = ");
     scanf("%d",&b);

     printf("\narithmetic operator");
     printf("\na+b = %d",a+b);
     printf("\na-b = %d",a-b);
     printf("\na*b = %d",a*b);
     printf("\na/b = %f",(float)a/b);


     printf("\n\nrelational operator");
     printf("\na<b = %d",a<b);
     printf("\na>b = %d",a>b);
     printf("\na<=b = %d",a<=b);
     printf("\na>=b = %d",a>=b);
     printf("\na==b = %d",a==b);
     printf("\na!=b = %d",a!=b);

     printf("\n\nassignment operator");
     printf("\na+=b = %d ",a+=b);
     printf("\na-=b = %d",a-=b);
     printf("\na*=b = %d",a*=b);
     printf("\na/=b = %d",a/=b);

     getch();
     }