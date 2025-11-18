#include<stdio.h>
int main(){
	struct inforSinhvien{
		char name[50];
		int age;
		char phoneNumber[15];
	};
	struct inforSinhvien inforSinhvien1 = {
		"Nguyen Phuc Minh Duy",18, "0961974084" 
	};
	
	printf("Ten sinh vien:%s\n",inforSinhvien1.name);
	printf("Tuoi:%d\n",inforSinhvien1.age);
	printf("So dien thoai:%s\n",inforSinhvien1.phoneNumber);
}

