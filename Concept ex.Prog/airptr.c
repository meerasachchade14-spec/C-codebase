#include <stdio.h>
#include <conio.h>
#include <math.h>

int main() {
    int a = 10, b = 20, c = 30;
    
    // Create a pointer and manually assign it to point to a
    int *ptr = &a;

    printf("Address of a: %p, Value: %d\n", ptr, *ptr);
    
    // Move pointer to next integer location
    ptr = &b;
    printf("Address of b: %p, Value: %d\n", ptr, *ptr);

    // Move pointer to next integer location
    ptr = &c;
    printf("Address of c: %p, Value: %d\n", ptr, *ptr);

    return 0;
}
