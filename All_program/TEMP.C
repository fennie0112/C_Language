
/*AUTHOR =Fennie Tatmiya
  DOC    =June 22,2026
  OBJ    =temprature classification
  */#include<stdio.h>
    #include<conio.h>
void main() {
     float temp;
     clrscr();
     printf("enter the temprature = ");
     scanf("%f",&temp);
     if(temp<0){
	printf("very cold");
	}
     else if (temp>=0 && temp<14){
	printf("cold");
     }
     else if (temp>=14 && temp<30) {
	printf("warm");
     }
     else {
	 printf("hot");
     }
     getch();
     }