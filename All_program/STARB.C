/*AUTHOR = Fennie Tatmiya
  DOC    = June 24, 2026
  OBJ    = Menu of starbuck
*/#include<stdio.h>
  #include<conio.h>

  void main(){

  int cate;
  int type;
  int quan;
  int bill;

  clrscr();

  printf("                     ======================");
  printf("\n                           STARBUCKS");
  printf("\n                     ======================");

  printf("\n1 = Coffee ");
  printf("\n2 = Tea");
  printf("\n3 = Milk");
  printf("\n4 = Juice");
  printf("\n5 = Water");
  printf("\n6 = Soda");

  printf("\n\nEnter your choice = ");
  scanf("%d",&cate);

  switch(cate) {
	 case 1:
	      printf("\n-----Coffee-----");
	      printf("\n1. Cappuccino = 400/-");
	      printf("\n2. Espresso = 500/-");
	      printf("\n3. latte = 600/-");
	      printf("\n4. Americano = 700/-");
	      printf("\n5. Matcha = 800/-");

	      printf("\n\nEnter Item Number =");
	      scanf("%d",&type);

	      switch(type) {
		     case 1:
		     printf("\nyou chose cappucchino");

		       printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);

		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",400*quan);
			     break;

		     case 2:
		     printf("\nyou chose espresso");
		      printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);

		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",500*quan);
			      break;

		     case 3:
		     printf("\nyou chose Latte");
		       printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);

		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",600*quan);
			      break;
		     case 4:
		     printf("\nyou chose Americano");
		       printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);

		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",700*quan);
			      break;

		     case 5:
		       printf("\nyou chose Matcha");
		       printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);

		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",800*quan);
			      break;
		     default:
		     printf("\ninvalid item choice");
		    } break;


	 case 2:
	      printf("\n-----Tea-----");
	      printf("\n1. Green Tea = 350/-");
	      printf("\n2. Black Tea = 450/-");
	      printf("\n3. Herbal Tea = 550/-");
	      printf("\n4. Chai Tea =  650/-");
	      printf("\n5. Earl Grey Tea = 750/-");

	      printf("\n\nEnter Item Number =");
	      scanf("%d",&type);

	      switch(type) {
		     case 1:
		     printf("\nyou chose Green Tea");
		     printf("\nEnter for Quantity = ");
		     scanf("%d",&quan);

		     printf("\nyou ordered %d cups..");
		     printf("\n\nYour bill Amount are = %d",350*quan);
			     break;

		     case 2:
		     printf("\nyou chose black Tea");
		     printf("\nEnter for Quantity = ");
		     scanf("%d",&quan);

		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",450*quan);
			      break;

		     case 3:
		     printf("\nyou chose Herbal Tea");
		     printf("\nEnter for Quantity = ");
		     scanf("%d",&quan);

		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",550*quan);
			     break;

		     case 4:
		     printf("\nyou chose Chai Tea");
		     printf("\nEnter for Quantity = ");
		     scanf("%d",&quan);

		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",650*quan);
			     break;

		     case 5:
		     printf("\nyou chose Earl Grey Tea");
		     printf("\nEnter for Quantity = ");

		     scanf("%d",&quan);
		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",750*quan);
			   break;

		     default:
		     printf("\ninvalid item choice");
		     }
			   break;


	 case 3:
	      printf("\n-----Milk-----");
	      printf("\n1. Whole Milk = 250/-");
	      printf("\n2. Skim Milk = 350/-");
	      printf("\n3. Almond Milk = 450/-");
	      printf("\n4. Oat Milk = 550/-");
	      printf("\n5. Soya Milk = 650/-");

	       printf("\n\nEnter Item Number =");
	      scanf("%d",&type);

	      switch(type) {
		     case 1:
		     printf("\nyou chose Whole Milk");
		     printf("\nEnter for Quantity = ");
		     scanf("%d",&quan);

		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",250*quan);
			      break;

		     case 2:
		     printf("\nyou chose skim Milk");
			   printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);

		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",350*quan);
			    break;

		     case 3:
		     printf("\nyou chose soya Milk");
		     printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);
		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",450*quan);
			     break;
		     case 4:
		     printf("\nyou chose almond Milk");
		     printf("\nEnter for Quantity = ");
		     scanf("%d",&quan);
		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",550*quan);
				    break;
		     case 5:
		     printf("\nyou chose Earl Oat Milk");
			   printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);
		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",650*quan);
				    break;

		     default:
		     printf("\ninvalid item choice");
		     }
			   break;
	 case 4:
	     printf("\n-----Juice-----");
	      printf("\n1. Orange Juice = 200/-");
	      printf("\n2. Apple Juice = 300/-");
	      printf("\n3. Pineapple Juice = 400/-");
	      printf("\n4. Grapefruit Juice = 500/-");
	      printf("\n5.Cranberry Juice = 600/-");

	      printf("\n\nEnter Item Number =");
	      scanf("%d",&type);

	      switch(type) {
		     case 1:
		     printf("\nyou chose Orange Juice");
			    printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);
		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",200*quan);
				break;
		     case 2:
		     printf("\nyou chose Apple Juice");
		      printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);

		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",300*quan);
			     break;

		     case 3:
		     printf("\nyou chose Pineapple Juice");
			   printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);

		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",400*quan);
				break;
		     case 4:
		     printf("\nyou chose Grapefruit Juice");

		     printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);
		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",500*quan);
			    break;
		     case 5:
		     printf("\nyou chose Cranberry Juice");
			   printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);

		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",600*quan);
			    break;

		     default:
		     printf("\ninvalid item choice");
		     }
			   break;
	 case 5:
	     printf("\n-----Water-----");
	      printf("\n1. Still water = 100/-");
	      printf("\n2. Sparklling water = 150/- ");
	      printf("\n3. Flavored water = 200/-");
	      printf("\n4. Mineral water = 250/-");
	      printf("\n5. Infused water = 300/-");

	      printf("\n\nEnter Item Number =");
	      scanf("%d",&type);

	      switch(type) {
		     case 1:
		     printf("\nyou chose Still Water");
			    printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);
		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",100*quan);
 break;
		     case 2:
		     printf("\nyou chose sparkling Water");
			   printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);
		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",150*quan);
 break;
		     case 3:
		     printf("\nyou chose flavored Water");
			   printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);
		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",200*quan);
 break;
		     case 4:
		     printf("\nyou chose Mineral Water");
			   printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);
		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",250*quan);
 break;
		     case 5:
		     printf("\nyou chose Infused water");
			   printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);
		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",300*quan);
 break;
		     default:
		     printf("\ninvalid item choice");
		     }
			   break;
	 case 6:
	      printf("\n-----Soda-----");
	       printf("\n1. Cola = 70");
	      printf("\n2. Lemon-Lime = 80");
	      printf("\n3. Ginger Ale = 90");
	      printf("\n4. Root Beer = 100");
	      printf("\n5. Orange soda = 110");

	      printf("\n\nEnter Item Number =");
	      scanf("%d",&type);

	      switch(type) {
		     case 1:
		     printf("\nyou chose Cola");
			    printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);

		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",70*quan);
			       break;
		     case 2:
		     printf("\nyou chose Lemon-Lime soda");
			   printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);
		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",80*quan);
			      break;

		     case 3:
		     printf("\nyou chose ginger Ale");
			   printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);
		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",90*quan);
			     break;
		     case 4:
		     printf("\nyou chose Root beer");
			   printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);

		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",100*quan);
				break;
		     case 5:
		     printf("\nyou chose Orange soda");
			   printf("\nEnter for Quantity = ");
		       scanf("%d",&quan);
		       printf("\nyou ordered %d cups..");
		       printf("\n\nYour bill Amount are = %d",110*quan);
			       break;

		     default:
		     printf("\ninvalid item choice");
		     }
			   break;

	      default:
		   printf("Invalid choice");
			 break; }

	 printf("\n\n<<<<<Thanks for visiting starbucks>>>>>");
	 getch();
}
