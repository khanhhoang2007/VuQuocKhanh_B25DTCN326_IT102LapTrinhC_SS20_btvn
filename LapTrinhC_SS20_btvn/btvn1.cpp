#include <stdio.h>
struct Student{
    char name[50];
    int age;
    char phoneNumber[15];
};
int main() {
    struct Student sv = {"Nguyen Van A", 20, "0123456789"};

    printf("Name: %s\n", sv.name);
    printf("Age: %d\n", sv.age);
    printf("Phone: %s\n", sv.phoneNumber);

    return 0;
    
}

