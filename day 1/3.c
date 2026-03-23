// prime number detecttion

#include <stdio.h>

int is_prime(int num);


int main()
{
    int num, result = 0;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0)
    {
        printf("Negative numbers are not prime.\n");
        return 0;
    }

    result = is_prime(num);

    if (result)
    {
        printf("%d is a prime number.\n", num);
    }
    else
    {
        printf("%d is not a prime number.\n", num);
    }


}

int is_prime(int num)
{
    if (num <= 1)
    {
        return 0; // Not prime
    }
    for (int i = 2; i * i <= num; i++)
    {
        if (num % i == 0)
        {
            return 0; // Not prime
        }
    }
    return 1; // Prime
}