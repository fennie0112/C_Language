/* AUTHOR: Fennie Tatmiya
   DOC   : June 12, 2026
   OBJ   : create a currency converter
*/#include<stdio.h>
  #include<conio.h>
void main(){
     int usd;
     float inr;
     clrscr();
     printf("type amount in USD :");
     scanf("%d",&usd);

     inr = usd*95.11;

     printf("value of dolar in rupees is:=%f",(float)inr);
     getch();
}
