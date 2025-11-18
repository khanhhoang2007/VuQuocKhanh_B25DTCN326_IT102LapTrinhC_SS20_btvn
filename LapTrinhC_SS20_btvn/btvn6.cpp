#include <stdio.h>
struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};
int main() {
    struct Student sv[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B",   21, "0987654321"},
        {3, "Le Van C",     22, "0901122334"},
        {4, "Pham Thi D",   19, "0933445566"},
        {5, "Nguyen Van E", 20, "0911223344"}
    };
    int count = 5;

    printf("=== Them sinh vien moi ===\n");
    sv[count].id = count + 1;

    printf("Nhap ten: ");
    getchar();
    fgets(sv[count].name, sizeof(sv[count].name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &sv[count].age);

    printf("Nhap so dien thoai: ");
    scanf("%s", sv[count].phoneNumber);

    count++;

    printf("\n=== DANH SACH SINH VIEN SAU KHI THEM ===\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("SDT: %s\n\n", sv[i].phoneNumber);
    }


    return 0;
    
    
}

