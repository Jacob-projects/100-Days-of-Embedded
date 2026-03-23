// 1. Sum and product of 2 elements in using pointers

int sum_and_prod(int *a, int *b);

int main()
{
    int num1, num2;
    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);
    sum_and_prod(&num1, &num2);
    return 0;
}

int sum_and_prod(int *a, int *b)
{
    int sum = *a + *b;
    printf("Sum: %d\n", sum);
    int prod = (*a) * (*b);
    printf("Product: %d\n", prod);
    return 0;
}