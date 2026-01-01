#include<stdio.h>
#include<stdlib.h>
int sum1(int x,int y);
void sum2(int x,int y);
int sum3();
void sum4();
void main()
{
int a,b,c,d;
printf("Enter two numbers:");
scanf("%d%d",&a,&b);
do
{

printf("1.Function with argument and return type\n2.Function with
argument and no return type\n3.Function without argument and return
type\n4.Function without argument and no return type\n5.Exit\n");

printf("Enter your choice:");
scanf("%d",&c);
switch(c)
{
case 1: d=sum1(a,b);
printf("Sum is %d\n",d);
break;
case 2: sum2(a,b);
break;
case 3: d=sum3();
printf("Sum is %d\n",d);
break;
case 4: sum4();
break;
case 5: exit(0);
default : printf("Invalid Input..!");
break;
}
}while(c!=5);
}
int sum1(int x,int y)
{
int s;
s=x+y;
return s;
}
void sum2(int x,int y)
{
int s;
s=x+y;
printf("Sum is %d\n",s);
}
int sum3()
{
int x,y,s;
printf("Enter two numbers:\n");
scanf("%d%d",&x,&y);
s=x+y;
return s;
}
void sum4()
{
int x,y,s;
printf("Enter two numbers:\n");
scanf("%d%d",&x,&y);
s=x+y;
printf("Sum is %d\n",s); }