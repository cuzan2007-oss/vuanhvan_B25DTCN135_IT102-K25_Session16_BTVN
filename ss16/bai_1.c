#include <stdio.h>

int main(){
	char name[50];
	printf("Nhap vao ten cua ban :");
	fgets(name,sizeof(name),stdin);
	printf("Ten vua nhap :%s",name);
	return 0;

}
