#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 50
#define NAME_LEN 50
#define PHONE_LEN 15

typedef struct {
    int id;
    char name[NAME_LEN];
    int age;
    char phoneNumber[PHONE_LEN];
} Student;


void printStudent(Student s) {
    printf("ID: %d, Name: %s, Age: %d, Phone: %s\n", s.id, s.name, s.age, s.phoneNumber);
}

int main() {
    
    Student students[MAX_STUDENTS] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 22, "0112233445"},
        {4, "Pham Thi D", 19, "0998877665"},
        {5, "Hoang Van E", 23, "0778899001"}
    };

    int n = 5; 

   
    printf("Nhap ID sinh vien can xoa: ");
    scanf("%d", &deleteId);

    int found = 0; 
    for (int i = 0; i < n; i++) {
        if (students[i].id == deleteId) {
            found = 1;
           
            for (int j = i; j < n - 1; j++) {
                students[j] = students[j + 1];
            }
            n--; 
            break;
        }
    }

    if (!found) {
        printf("Khong tim thay sinh vien co ID = %d\n", deleteId);
    } else {
        printf("Danh sach sinh vien sau khi xoa:\n");
        for (int i = 0; i < n; i++) {
            printStudent(students[i]);
        }
    }

    return 0;
}


