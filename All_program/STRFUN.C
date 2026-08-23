/*string handling function in c*/


#include<stdio.h>
#include<conio.h>
int main()
{

char str[50] = "Fennie";
char str2[50] = "Winnie";
char str3[50];
clrscr();

printf("\nstrlen =  (fennie)  %d", strlen(str));

strcpy(str3,str);
printf("\nstrcpy = %s ", str3);

printf("\nstrupr =  %s" ,strupr(str));
printf("\nstrlwr =  %s" ,strlwr(str));


strcat(str, str2);
printf("\nstrcat =  %s",str);

printf("\nstrrev =  %s",strrev(str));

printf("\nstrcmp  = %d",strcmp(str,str2));

getch();
}