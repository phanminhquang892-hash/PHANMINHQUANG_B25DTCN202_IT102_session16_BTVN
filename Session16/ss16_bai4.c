#include<stdio.h>
#include<string.h>

int main(){
	
	char str[100];
	char n;
	int value = 0;

	printf("Nhap mot chuoi: ");
	fgets(str,sizeof(str),stdin);

	str[strcspn(str, "\n")] = '\0';

	printf("Nhap mot ky tu de dem: ");
	scanf("%c", &n);


	for(int i = 0 ; i < strlen(str) ;i++){
		if(str[i] == n)	{
			value++;
		}

	}

	printf("So lan xuat hien cua '%c' la: %d", n, value);
	

	return 0;
}

