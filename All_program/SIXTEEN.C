/*AUTHOR =  Fennie Tatmiya
  DOC    =  June 15,2026
  OBJ    =  i)  km to miles   km*0.621371
	    ii) cm to inch    inch = cm/2.54
 */#include<stdio.h>
   #include<conio.h>
void main () {
     int  km;
     float miles;
     float cm;
     float inch;
     clrscr();
     printf("enter digit in km =" );
     scanf("%d",&km);

     miles = km*0.621371;

     printf("\nkm to miles =%f",miles);

     printf("\n\nenter digit in cm = ");
     scanf("%f",&cm);

     inch = cm/2.54;

     printf("\ncm to inch = %f",inch);
     getch();
     }

