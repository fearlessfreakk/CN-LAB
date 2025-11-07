// 5. wap to display the details of a structure called person age and name using dynamic memory allocation.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int age;
    char name[50];
} Person;

int main() {
    Person *p;

    p = (Person *)malloc(sizeof(Person));

    if(p == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter name: ");
    scanf("%s", p->name);
    printf("Enter age: ");
    scanf("%d", &p->age);
    printf("\n");

    printf("Name: %s\n", p->name);
    printf("Age: %d\n", p->age);

    free(p);
    return 0;
}
