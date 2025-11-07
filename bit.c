// main.c
// TODO : read bite
#include <stdio.h>
int powre(int nummber, int size)
{
    int result = 1;
    for (size_t i = 0; i < size; i++)
    {
        result = result * nummber;
    }
    return result;
}
int sum_powre(int nummber, int size)
{
    int result;

    result += powre(nummber, size);
    return result;
}

int main()
{
    int as;
    printf("hello, world..!\n");
    for (size_t i = 0; i < 8; i++)
    {
        as = sum_powre(2, i + 1);

        printf("%d ", powre(2, i));
    }
    printf("\n");

    printf("%d \n", as);
    return 0;
}