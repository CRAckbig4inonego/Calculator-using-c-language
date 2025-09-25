#include <stdio.h>
int main()
{
    printf("Enter first number : ");
    float x;
    scanf("%f", &x);
    printf("Enter opreator (+,-,*,/) : ");
    char ch;
    scanf(" %c", &ch);
    printf("Enter second number : ");
    float y;
    scanf("%f", &y);

    if (ch == '+')
    {
        float sum = x + y;
        printf("Sum is : %f", sum);
    }

    if (ch == '/')
    {
        float div = x / y;
        printf("div is : %f", div);
    }

    if (ch == '-')
    {
        float dif = x - y;
        printf("diffence is : %f", dif);
    }

    if (ch == '*')
    {
        float pro = x * y;
        printf("product is : %f", pro);
    }

    return 0;
}