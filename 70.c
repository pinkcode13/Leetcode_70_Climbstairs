#include <unistd.h>
#include <stdio.h>

int climbstairs(int n)
{
    if (n <= 2)
        return (n);

    int one_before = 2;
    int two_before = 1;
    int now = 0;
    int i = 3;

    while (i <= n)
    {
        now = one_before + two_before;
        two_before = one_before;
        one_before = now;
        i++;
    }

    return (now);
}


int main(void)
{
    int result;

    result = climbstairs(5);
    printf("%d\n", result);
    return (0);
}
