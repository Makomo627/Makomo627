#include <stdio.h>
void printInfor(char Name[], char MSSV[]){
	printf("Name: %s - StudentCode: %s",Name,MSSV);
}
int main(){
	char Name[30];
	char MSSV[9];
	printf("Nhap ten: ");
	scanf("%[^\n]",&Name);
	printf("Nhap mssv: ");
	scanf(" %[^\n]",&MSSV);
	printInfor(Name,MSSV);
	return 0;
}