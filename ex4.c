#include<stdio.h>
#include<string.h>

struct student{
	int id;
	char name[50];
	int age;
	char phoneNumber[12];
	
};
int main(){
	struct student sv[50];
	for(int i=0; i<5; i++){
	
	
	printf("THONG TIN SINH VIEN %d\n",i+1);
	
	sv[i].id= i + 1 ;
	printf("Nhap ten sinh vien:");
		fgets(sv[i].name, sizeof(sv[i].name),stdin);
	    sv[i].name[strcspn(sv[i].name, "\n")] = '\0';
	    
		printf("Nhap tuoi:");
		scanf("%d",&sv[i].age); 
		getchar();
		 
		printf("Nhap so dien thoai");
		fgets(sv[i]. phoneNumber, sizeof(sv[i].phoneNumber), stdin);
		sv[i].phoneNumber[strcspn(sv[i].phoneNumber, "\n")] = '\0';
	}
	
	 printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s\n", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("SDT: %s\n", sv[i].phoneNumber);
    }

}

