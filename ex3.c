#include<stdio.h>
#include<string.h>
struct student{
	char name[50];
	int age;
	char phoneNumber[12];
	
};
int main(){
	struct student sv[5];
		for(int i=0; i<5; i++){
		printf("THONG TIN SINH VIEN %d\n",i+1);
			
		printf("Nhap ten sinh vien:");
		fgets(sv[i].name, sizeof(sv[i].name),stdin);
	    sv[i].name[strcspn(sv[i].name, "\n")] = '\0';
	    
		printf("Nhap tuoi:");
		scanf("%d",&sv[i].age); 
		getchar();
		 
		printf("Nhap so dien thoai");
		fgets(sv[i]. phoneNumber, sizeof(sv[i].phoneNumber), stdin);
		sv[i].phoneNumber[strcspn(sv[i].phoneNumber, "\n")] = '\0';
		
		printf("==================\n");
		}
	
	for(int i=0; i<5; i++){
		printf("\nten sinh vien:%s",sv[i].name);
		printf("\ntuoi:%d",sv[i].age);
		printf("\nsdt:%s",sv[i].phoneNumber);
	}
	return 0;
}
