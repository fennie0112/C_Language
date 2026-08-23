/*AUTHOR = Fennie Tatmiya                 av = sum/total no of test
  DOC    = June 15, 2026
  OBJ    = accept marks for three test attempts- calcute average
  */#include<stdio.h>
    #include<conio.h>
void main () {
     float test1;
     float test2;
     float test3;
     int   sum;
     float average;
     clrscr();
      printf("enter your marks of test1:");
      scanf("%f",&test1);
      printf("\nenter your marks of test2:");
      scanf("%f",&test2);
      printf("\nenter your marks of test3:");
      scanf("%f",&test3);

      sum = test1+test2+test3;

      printf("\n sum of three test attempts is = %d",sum);

      average = sum/3;
      printf("\n\n average of marks is = %f",average);
      getch();
      }
