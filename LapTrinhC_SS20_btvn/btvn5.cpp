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
    int idSearch;
    printf("Nhap id sinh vien muon sua: ");
    scanf("%d", &idSearch);
    getchar();
    int found = -1;
    for (int i = 0; i < 5; i++) {
        if (sv[i].id == idSearch) {
            found = i;
            break;
        }
    }
	if (found == -1) {
        printf("\nKhong tim thay sinh vien co id = %d\n", idSearch);
    } else {
        printf("\n--- Sua thong tin sinh vien ---\n");

        printf("Nhap ten moi: ");
        fgets(sv[found].name, sizeof(sv[found].name), stdin);

        printf("Nhap tuoi moi: ");
        scanf("%d", &sv[found].age);
    }
    printf("\n--- DANH SACH SINH VIEN ---\n");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("SDT: %s\n\n", sv[i].phoneNumber);
    }
    
    return 0;
    
    
}

