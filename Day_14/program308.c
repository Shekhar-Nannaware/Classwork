#include <stdio.h>
#include <stdlib.h>

void Display()
{
}

int main()
{
    int Arr[5] = {10, 20, 30, 40, 50};

    // %p ha Memory Address Print Karnyasathi use kartat.

    printf("%p\n", Arr);
    printf("%p\n", &Arr);
    printf("%p\n", &Arr[0]);

    return EXIT_SUCCESS;
}
