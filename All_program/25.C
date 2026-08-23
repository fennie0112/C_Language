/*AUTHOR = Fennie Tatmiya
  DOC    = July 29, 2026
  OBJ    = volum of cube
  */
  #include<stdio.h>
  #include<conio.h>
  void main()
  {
  float v,r,h;
  clrscr();

  printf("Enter the value for r = ");
  scanf("%f",&r);

  printf("\nEnter the value for h = ");
  scanf("%f",&h);

  v = 0.34 * 3.14 * r * r * h;
  printf("\nThe volumn of cube is = %0.2f",v);

  getch();
  }

