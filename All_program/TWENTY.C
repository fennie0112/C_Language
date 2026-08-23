/*AUTHOR : Fennie Tatmiya
  DOC    : June 16,2026
  OBJ    : logical operator
  */#include<stdio.h>
    #include<conio.h>
void main() {
     int x = 26;
     int y = 32;
     clrscr();
     printf(" AND (&&)");
     printf("\nx<y && x>y = %d",x<y && x>y);  //x<y = 1, x>y = 0 ::::0//
     printf("\nx==y && x!=y = %d",x==y && x!=y); //x==y = 0, x!=y = 1::::0//
     printf("\nx<y && x!=y = %d",x<y && x!=y);//x<y = 1, x!=y = 1::::1//

     printf("\n\n OR(||)");
     printf("\nx<y || x>y = %d",x<y || x>y);//x<y = 1, x>y = 0::::1//
     printf("\nx==y || x!= = %d",x==y || x!=y);//x==y = 0, x!=y::::1//
     printf("\nx>y || x==y = %d",x>y || x==y);//x>y = 0,x==y = 0::::0//

     printf("\n\n NOT (!)");
     printf("\n%d",!(x<y));
     printf("\n%d",!(x>y));
     printf("\n%d",!(x==y));
     printf("\n%d",!(x!=y));

     getch();
     }
