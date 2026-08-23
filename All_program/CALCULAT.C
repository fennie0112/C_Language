/*AUTHOR = Fennie Tatmiya
  DOC    = July 20, 2026
  OBJ    = Calculator
*/
#include<stdio.h>
#include<conio.h>

void add(int hi, int bye);
void sub(int hi, int bye);
void mul(int hi, int bye);
void div(int hi, int bye);
void mod(int hi, int bye);


void main()
{
int choice,hello,bello;

clrscr();

while(1)
{

	printf("\n\nEnter 1 for Addition(+).");
	printf("\nEnter 2 for Subtraction(-).");
	printf("\nEnter 3 for Multiplication(*).");
	printf("\nEnter 4 for Divison(/).");
	printf("\nEnter 5 for Modulus(%).");
	printf("\nEnter 0 for Exit.");


	printf("\n\nEnter your Choice = ");
	scanf("%d",&choice);

	if(choice == 0)
	{
		printf("Calculator going to sleep..");
		exit(0);
	}



	printf("\nEnter First Number = ");
	scanf("%d",&hello);

	printf("\nEnter Second Number = ");
	scanf("%d",&bello);

	switch(choice)
	{
		case 1:
			add(hello,bello);
			break;

		case 2:
			sub(hello,bello);
			break;

		case 3:
			mul(hello,bello);
			break;

		case 4:
			div(hello,bello);
			break;

		case 5:
			mod(hello,bello);
			break;

		case 0:
			exit(0);
			break;

		default:
			printf("Invalid choice!!....");
		}
	}

getch();
}


void add(int hi, int bye)
{
	printf("Addition(+)... = %d", hi+bye);
}

void sub(int hi, int bye)
{
	printf("Subtraction(-)... = %d",hi-bye);
}

void mul(int hi, int bye)
{
	printf("Multiplication(*)... = %d",hi*bye);
}

void div(int hi, int bye)
{
	printf("Divison(/)... = %d",hi/bye);
}

void mod(int hi, int bye)
{
	printf("Modulus(%%)... = %d" ,hi%bye);
}

