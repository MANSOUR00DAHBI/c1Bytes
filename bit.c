// main.c
// TODO : read bite
#include "bit.h"
/* | a & b |
    0 | 0 | 0
    0 | 1 | 0
    0 | 1 | 0
    0 | 0 | 0
    1 | 0 | 0
    1 | 1 | 0
    1 | 1 | 0
    1 | 0 | 0



//*/
int main()
{
    // example();
    for (unsigned i = 0; i < 7; i++)
    {
        unsigned mask = i % 2;
        printf("-> %d %% %d : %d |", i, 2, (mask != 0) ? 1 : 0);
    }
    printf("\n");

    return 0;
}