#include <stdio.h>
#include <string.h>
struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};
int main(){
    struct Student sv[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B",   21, "0987654321"},
        {3, "Le Van C",     22, "0901122334"},
        {4, "Pham Thi D",   19, "0933445566"},
        {5, "Nguyen Van E", 20, "0911223344"}
    };

    int count = 5;
    int pos;

    printf("Nhap vi tri muon chen (0-%d): ", count);
    scanf("%d", &pos);

    if (pos < 0 || pos > count) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }

    struct Student newSV;
    newSV.id = count + 1; 

    getchar(); 

    printf("Nhap ten: ");
    fgets(newSV.name, sizeof(newSV.name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &newSV.age);

    printf("Nhap so dien thoai: ");
    scanf("%s", newSV.phoneNumber);
    for (int i = count; i > pos; i--) {
        sv[i] = sv[i - 1];
    }
 	sv[pos] = newSV;
    count++;

    printf("\n=== DANH SACH SINH VIEN SAU KHI CHEN ===\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("SDT: %s\n\n", sv[i].phoneNumber);
    }

    return 0;
    
    
}

