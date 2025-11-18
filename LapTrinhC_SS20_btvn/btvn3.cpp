#include <stdio.h>
struct Student{
    char name[50];
    int age;
    char phoneNumber[15];
};
int main() {
    struct Student sv[5];

    for(int i = 0; i < 5; i++) {
        printf("Nhap thong tin sinh vien thu %d:\n", i + 1);

        printf("  Ten: ");
        fflush(stdin);
        fgets(sv[i].name, sizeof(sv[i].name), stdin);

        printf("  Tuoi: ");
        scanf("%d", &sv[i].age);

        printf("  So dien thoai: ");
        scanf("%s", sv[i].phoneNumber);

        getchar();  
    }
    printf("\n--- DANH SACH SINH VIEN ---\n");
    for(int i = 0; i < 5; i++) {
        printf("Sinh vien %d:\n", i + 1);
        printf("  Ten: %s", sv[i].name);
        printf("  Tuoi: %d\n", sv[i].age);
        printf("  SDT: %s\n", sv[i].phoneNumber);
    }

    return 0;
    
    
}

