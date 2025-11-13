#include<stdio.h>
#include<string.h>

int main(){
	
	char str[100];

	printf("Nhap mot chuoi: ");
	fgets(str,sizeof(str),stdin);

	str[strcspn(str, "\n")] = '\0';


	printf("Chuoi dao nguoc la: ");

	for( int i = strlen(str) - 1 ; i >= 0  ; i--){
	printf("%c",str[i]);	

	}

	return 0;
}

