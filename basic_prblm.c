// basic_program.c
#include <stdio.h>
int factorial(int n)
{
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}
// add fibonacci function
int fibonacci(int n)
{
    if (n <= 0)
        return 0;
    if (n == 1)
        return 1;
    int a = 0, b = 1, c, i;
    for (i = 2; i <= n; i++)
    {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main()
{
    printf("Hello, World!\n");
    int num;
    printf("Enter a number to calculate its factorial: ");
    scanf("%d", &num);
    int result = factorial(num);
    printf("Factorial of %d is %d\n", num, result);
    printf("Enter a number to calculate its Fibonacci: ");
    scanf("%d", &num);
    result = fibonacci(num);
    printf("Fibonacci of %d is %d\n", num, result);
    printf("End of program.\n");
    return 0;
}
