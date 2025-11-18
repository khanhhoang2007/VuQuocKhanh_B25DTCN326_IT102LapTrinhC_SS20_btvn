#include <stdio.h>
#include <string.h>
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
    int idDelete;

    printf("Nhap id sinh vien muon xoa: ");
    scanf("%d", &idDelete);

    int index = -1;
    for (int i = 0; i < count; i++) {
        if (sv[i].id == idDelete) {
            index = i;
            break;
        }
    }
    if (index == -1) {
        printf("\nKhong ton tai sinh vien co id = %d\n", idDelete);
    } else {
        for (int i = index; i < count - 1; i++) {
            sv[i] = sv[i + 1];
        }
        count--;
        printf("\nXoa thanh cong sinh vien co id = %d\n", idDelete);
    }
    printf("\n=== DANH SACH SINH VIEN SAU KHI XOA ===\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s\n", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("SDT: %s\n\n", sv[i].phoneNumber);
    }


    return 0;
    
    
}

