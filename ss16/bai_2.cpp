#include <stdio.h>
#include <string.h>
int main(){
	char str[100];
	printf("Nhap vao mat chuoi ky tu bat ki :");
	fgets(str,sizeof(str),stdin);
	printf("In tung ki tu :");
	for(int i=0 ; i<strlen(str) ; i++){
		printf("%c ",str[i]);
	}
	
	return 0;

}

