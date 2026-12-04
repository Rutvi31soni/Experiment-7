/*Name : ROJESARA RUTVI
ROLL NO. : 88
EXPERIMENT NO. 7*/

#include<stdio.h>

 double add(double a, double b);
 double sub(double a , double b);
double mul(double a , double b);
double div(double a , double b );

int main()
{
    char operator;
    double a,b;
    double result;

    printf("Enter an operator(+,-,*,/) : ");
    scanf("%c", &operator);

    printf("Enter the first number: ");
    scanf("%lf",&a);

    printf("Enter the second number :");
    scanf("%lf",&b);

    switch(operator)
    {
        case '+':
            result = add(a,b);
            printf("%lf + %lf = %lf\n",a,b,result);
            break;
        case '-':
            result = sub(a,b);
            printf("%lf - %lf = %lf\n",a,b,result);
            break;
        case '*':
            result = mul(a,b);
            printf("%lf * %lf = %lf\n",a,b,result);
            break;       
        case '/':
            if(b == 0)
                printf("error!! Division not possible\n");
            else
            {
            result = div(a,b);
            printf("%lf / %lf =%lf\n",a,b,result);
            }
            break;
        default :
            printf("Error! Invalid operator\n");    
            break;

    }

    return 0;
}

double add(double a, double b)
{
    return a+b;
}

 double sub(double a, double b)
{
    return a-b;
}

double mul(double a, double b)
{
    return a*b;
}

double div(double a, double b)
{
    return a/b;
}