#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int main(void)
{
    if (add(10, 20) != 30)
    {
        printf("Test 1 FAILED\n");
        return 1;
    }

    printf("Test 1 PASSED\n");

    if (add(5, 5) != 10)
    {
        printf("Test 2 FAILED\n");
        return 1;
    }

    printf("Test 2 PASSED\n");

    return 0;
}
