// basic_program.c
#include <stdio.h>
#include <stdbool.h>

// Factorial function
int factorial(int n)
{
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

// Fibonacci function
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

// Check prime helper
bool isPrime(int num)
{
    if (num < 2)
        return false;
    for (int i = 2; i * i <= num; i++)
    {
        if (num % i == 0)
            return false;
    }
    return true;
}

// nth prime function
int nthPrime(int n)
{
    int count = 0;
    int num = 1;
    while (count < n)
    {
        num++;
        if (isPrime(num))
            count++;
    }
    return num;
}

int main()
{
    printf("Hello, World!\n");

    int num;
    // Factorial
    printf("Enter a number to calculate its factorial: ");
    scanf("%d", &num);
    int result = factorial(num);
    printf("Factorial of %d is %d\n", num, result);

    // Fibonacci
    printf("Enter a number to calculate its Fibonacci: ");
    scanf("%d", &num);
    result = fibonacci(num);
    printf("Fibonacci of %d is %d\n", num, result);

    // nth Prime
    printf("Enter n to find the nth prime number: ");
    scanf("%d", &num);
    result = nthPrime(num);
    printf("The %dth prime number is %d\n", num, result);

    printf("End of program.\n");
    return 0;
}
