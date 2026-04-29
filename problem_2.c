#include <stdio.h>

struct Dog {
    char name[20];
    int age;
};

void printDog(struct Dog *ptr) {
    printf("Name: %s, Age: %d\n", ptr->name, ptr->age);
}

int main() {
    struct Dog d1 = {"Rex", 5};
    printDog(&d1);
    return 0;
}