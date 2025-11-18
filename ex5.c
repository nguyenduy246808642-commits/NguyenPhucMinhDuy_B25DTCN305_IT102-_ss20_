#include <stdio.h>
#include <string.h>

struct student {
    int id;
    char name[50];
    int age;
    char phoneNumber[12];
};

int main() {
    struct student sv[50];


    for (int i = 0; i < 5; i++) {
        printf("\n--- Nhap thong tin sinh vien thu %d ---\n", i + 1);

        sv[i].id = i + 1;

        printf("Nhap ten: ");
        fgets(sv[i].name, sizeof(sv[i].name), stdin);
        sv[i].name[strcspn(sv[i].name, "\n")] = '\0';

        printf("Nhap tuoi: ");
        scanf("%d", &sv[i].age);
        getchar();

        printf("Nhap so dien thoai: ");
        fgets(sv[i].phoneNumber, sizeof(sv[i].phoneNumber), stdin);
        sv[i].phoneNumber[strcspn(sv[i].phoneNumber, "\n")] = '\0';
    }

   
    int editID;
    printf("\nNhap ID sinh vien muon sua: ");
    scanf("%d", &editID);
    getchar();

    int found = -1;

    for (int i = 0; i < 5; i++) {
        if (sv[i].id == editID) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Khong tim thay sinh vien co ID %d\n", editID);
    } else {
        printf("\nSua thong tin sinh vien co ID %d \n", editID);

        printf("Nhap ten moi: ");
        fgets(sv[found].name, sizeof(sv[found].name), stdin);
        sv[found].name[strcspn(sv[found].name, "\n")] = '\0';

        printf("Nhap tuoi moi: ");
        scanf("%d", &sv[found].age);
        getchar();
    }

    printf("\n===== DANH SACH SINH VIEN SAU KHI CHINH SUA =====\n");

    for (int i = 0; i < 5; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s\n", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("SDT: %s\n", sv[i].phoneNumber);
    }

    return 0;
}


