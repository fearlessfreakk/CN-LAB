// 3. wap to demonstrate the structure and access their member by creating a structure to hold student details like name , roll , state , age.

#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    int roll;
    char state[20];
    int age;
} Student;

int main() {
    Student s1;

    printf("Enter student details:\n");
    printf("Name: ");
    scanf("%s", s1.name);
    printf("Roll: ");
    scanf("%d", &s1.roll);
    printf("State: ");
    scanf("%s", s1.state);
    printf("Age: ");
    scanf("%d", &s1.age);

    printf("Name: %s\n", s1.name);
    printf("Roll: %d\n", s1.roll);
    printf("State: %s\n", s1.state);
    printf("Age: %d\n", s1.age);

    return 0;
}
