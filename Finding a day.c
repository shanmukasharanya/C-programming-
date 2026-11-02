#include<stdio.h>
int main()
{
int m,y,k;
long int d=0,r;
printf("Enter any year :");
scanf("%d",&y);
printf("Enter any month number in %d year:",y);
scanf("%d",&m);
if(m > 12)
{
printf("Ivalid month\n");
printf("Enter any month number in %d year:",y);
scanf("%d",&m);
}
printf("Enter any date in %d month:",m);
scanf("%d",&k);
for(int i = 1;i < y;i++)
{
if((i%4 == 0 && i%100 != 0)||(i%400 == 0))
{
d = d+366;
}
else
{
d = d+365;
}
}
for(int i = 1;i < m;i++)
{
if(i == 1)
{
d=d+31;
}
else if(i == 2)
{
if((y%4 == 0 && y%100 != 0)||(y%400 == 0))
{
d=d+29;
}
else
{
d=d+28;
}
}
else if(i == 3)
{
d=d+31;
}
else if(i == 4)
{
d=d+30;
}
else if(i == 5)
{
d=d+31;
}
else if(i == 6)
{
d=d+30;
}
else if(i == 7)
{
d=d+31;
}
else if(i == 8)
{
d=d+31;
}
else if(i == 9)
{
d=d+30;
}
else if(i == 10)
{
d=d+31;
}
else if(i == 11)
{
d=d+30;
}
else if(i == 12)
{
d=d+31;
}
}
r = d+k;
switch(r%7)
{
case 1: printf("Monday");break;
case 2: printf("Tuesday");break;
case 3: printf("Wednesday");break;
case 4: printf("Thursday");break;
case 5: printf("Friday");break;
case 6: printf("Saturday");break;
case 0: printf("Sunday");break;
}
}
    