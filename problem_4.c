#include <stdio.h>

struct Dog {
    char a;    
    int b;     
};

int main() {
    struct Dog d;
    printf("Size of struct: %d bytes\n", (int)sizeof(d));
    return 0;
}
