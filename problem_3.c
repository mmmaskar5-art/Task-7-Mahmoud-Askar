#include <stdio.h>
#include <string.h>

struct Dog {
    char name[20];
    int age;
    char kind[20];
};

struct Dog createDog(char n[], int a, char k[]) {
    struct Dog d;
    strcpy(d.name, n);
    d.age = a;
    strcpy(d.kind, k);
    return d;
}

int main() {
    struct Dog myDog;
    myDog = createDog("Max", 2, "Husky");
    
    printf("Dog: %s, Type: %s\n", myDog.name, myDog.kind);
    return 0;
}