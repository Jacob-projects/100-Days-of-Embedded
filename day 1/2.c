// findd square and cube of numbers

#include <stdio.h>

void squares(int *num, int *square);
void cubes(int *num, int *cube);

int main()
{
    int num = 0, cube = 0, square = 0;
    scanf("%d", &num);
    squares(&num, &square);
    cubes(&num, &cube);

    printf("Square: %d\n", square);
    printf("Cube: %d\n", cube);
    return 0;


}

void squares(int *num, int *square)
{
    *square = (*num) * (*num);
}

void cubes(int *num, int *cube)
{
    *cube = (*num) * (*num) * (*num);
}