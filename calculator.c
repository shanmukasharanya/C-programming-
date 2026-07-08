#include <stdio.h>
int main(){
int a,b;
char operator;
{
printf("Enter two numbers(a,b):\n");
scanf("%d %d",&a,&b);
printf("Choose the operator(+,-,*,/):\n");
scanf(" %c",&operator);
if(operator == '+')
{
printf("Sum of two given numbers = %d",a+b);
}
else if(operator == '-')
{
printf("Subtraction of two given numbers = %d",a-b);
}
else if(operator == '*')
{
printf("Multiplication of two given numbers = %d",a+b);
}
else if(operator == '/' && b != 0)
{
printf("Division of two given numbers = %.2f",(float)a/b);
}
else
{
printf("Division is not possible");
}
}
}