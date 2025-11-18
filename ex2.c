#include<stdio.h>
#include<string.h>
struct Student {
	char name[50];
	int age;
	char phoneNumber[12];
};

int main(){
	struct Student sv1;
	
		printf("Nhap ten sinh vien:");
		fgets(sv1.name, sizeof(sv1.name),stdin);
	    sv1.name[strcspn(sv1.name, "\n")] = '\0';
	    
		printf("Nhap tuoi:");
		scanf("%d",&sv1.age); 
		getchar();
		 
		printf("Nhap so dien thoai");
		fgets(sv1. phoneNumber, sizeof(sv1.phoneNumber), stdin);
		sv1.phoneNumber[strcspn(sv1.phoneNumber, "\n")] = '\0';
		
		// in
		
		printf("\n\nTHONG TIN SINH VIEN:"); 
		printf("\nTen sinh vien:%s",sv1.name);
		printf("\nTuoi: %d",sv1.age);
		printf("\nSDT: %s",sv1. phoneNumber);

}

