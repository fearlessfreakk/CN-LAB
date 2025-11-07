// 4. wap to create a structure student with details name age and subject id ,  access the structure members using 
// 	i.  structure variable 
// 	ii. pointer variable
#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    int age;
    int subject_id;
} Student;

int main() {
    Student s1;
    Student *ptr;

    printf("Enter name: ");
    scanf("%s", s1.name);
    printf("Enter age: ");
    scanf("%d", &s1.age);
    printf("Enter subject ID: ");
    scanf("%d", &s1.subject_id);
    printf("\n");
    
    // Using structure variable
    printf("Using structure variable:\n");
    printf("Name: %s\nAge: %d\nSubject ID: %d\n", s1.name, s1.age, s1.subject_id);

    // Using pointer to structure
    ptr = &s1;
    printf("\nUsing pointer variable:\n");
    printf("Name: %s\nAge: %d\nSubject ID: %d\n", ptr->name, ptr->age, ptr->subject_id);

    return 0;
}
