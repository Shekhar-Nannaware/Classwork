#include <stdio.h>
#include <stdlib.h>

void Display(int *ptr)
{
    printf("%p\n", ptr);
}

int main()
{
    int Arr[5] = {10, 20, 30, 40, 50};

    printf("%p\n", Arr);

    Display(Arr); // Display(100);

    return EXIT_SUCCESS;
}
