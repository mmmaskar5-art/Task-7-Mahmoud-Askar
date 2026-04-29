#include <stdio.h>
#include <string.h>

struct Dog {
    char name[20];
    int age;
    char kind[20];
    char food[20];
    char owner[20];
};

int main() {
    struct Dog d1 = {"3etra", 3, "Baladi", "Istanbouli Cheese", "Askar"};

    printf("Name: %s\nAge: %d\nKind: %s\nFood: %s\nOwner: %s\n", 
            d1.name, d1.age, d1.kind, d1.food, d1.owner);

    return 0;
}