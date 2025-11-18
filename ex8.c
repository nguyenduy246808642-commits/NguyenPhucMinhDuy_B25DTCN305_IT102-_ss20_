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

    
    int position;
    printf("Nhap vi tri can chen (0 den %d): ", n);
    scanf("%d", &position);

    if (position < 0 || position > n) {
        printf("Vi tri chen khong hop le.\n");
        return 0;
    }

    
    Student newStudent;
    printf("Nhap thong tin sinh vien moi:\n");
    printf("ID: ");
    scanf("%d", &newStudent.id);
    getchar(); 
    printf("Name: ");
    fgets(newStudent.name, NAME_LEN, stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = 0; 
    printf("Age: ");
    scanf("%d", &newStudent.age);
    getchar();
    printf("Phone Number: ");
    fgets(newStudent.phoneNumber, PHONE_LEN, stdin);
    newStudent.phoneNumber[strcspn(newStudent.phoneNumber, "\n")] = 0;

   
    if (n < MAX_STUDENTS) {
        for (int i = n; i > position; i--) {
            students[i] = students[i - 1]; 
        }
        students[position] = newStudent;
        n++; 
    } else {
        printf("Mang sinh vien da day, khong the chen.\n");
        return 0;
    }

   
    printf("\nDanh sach sinh vien sau khi chen:\n");
    for (int i = 0; i < n; i++) {
        printStudent(students[i]);
    }

    return 0;
}

