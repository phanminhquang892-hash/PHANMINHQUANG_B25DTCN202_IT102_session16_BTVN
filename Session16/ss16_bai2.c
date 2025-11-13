#include<stdio.h>
#include<string.h>

int main(){
	
	char str[100];

	printf("Nhap vao mot chuoi: ");
	fgets(str,sizeof(str),stdin);

	str[strcspn(str, "\n")] = '\0';

	for( int i =0 ; i < strlen(str); i++){
	printf("Chuoi ki tu trong mang la: %c \n",str[i]);
}


	return 0;
}

