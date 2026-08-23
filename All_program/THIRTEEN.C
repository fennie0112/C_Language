
/*AUTHOR:Fennie Tatmiya
  DOC   :June 11, 2026             percentage= (part/whole)*100
  OBJ   :Gross salary calculator
  */#include<stdio.h>
    #include<conio.h>
    #define M 100
void main() {
     int salary;
     int hra;
     int da;
     int ta;
     float gross;
     clrscr();
     printf("enter your salary:");
     scanf("%d",&salary);

     hra = (salary*10)/M;
     da = (salary*5)/M;
     ta = (salary*8)/M;

     printf("\nHRA = %d",hra);
     printf("\nDA = %d",da);
     printf("\nTA = %d",ta);

     gross = salary+hra+da+ta;

     printf("\ngross salary:=%f",gross);
     getch();
     }






