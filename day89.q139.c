#include <stdio.h>

enum Status
{
    START = 10,
    RUNNING = 20,
    STOP = 30
};

int main()
{
    printf("START = %d\n", START);
    printf("RUNNING = %d\n", RUNNING);
    printf("STOP = %d\n", STOP);

    return 0;
}