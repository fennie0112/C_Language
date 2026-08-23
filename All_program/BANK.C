/*AUTHOR =  Fenie Tatmiya
   DOC   =  July 18, 2026
   OBJ   =
*/
#include<stdio.h>
#include<conio.h>


int opin();
void withdraw();
void deposit();
void currentbalance();

void main()
{
int opin = 102030;
int pin;
clrscr();
start:
printf("Enter your PIN:  ");
scanf("%d",&pin);

if(opin==pin)
{
printf("Login Sucessfully....");
}

else
{
printf("Incorrect PIN please try again");
}
goto(start);

getch();
}
