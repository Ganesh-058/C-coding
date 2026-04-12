#include<stdio.h>
#include<conio.h>
void main()
{
int n,i=1,sum=0;
clrscr();
printf("\n Enter the value;");
scanf("%d",&n);    
printf("Sum of natural numbers upto %d are\n",n);
while(i<=n)
{
sum=sum+i;
i=i+1;
}
printf("sum of %d natural numbers = %d\n",n,sum);
getch();
}

