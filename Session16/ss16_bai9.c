#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char n;
    int index = 0;

	printf("Nhap mot chuoi: ");
	fgets(str,sizeof(str),stdin);

	str[strcspn(str, "\n")] = '\0';

    printf("Nhap ky tu can xoa: ");
    scanf("%c", &n);

    for (int i = 0; i < strlen(str); i++) {
        if (str[i] != n) {
            str[index] = str[i];
            index++;
        }
    }

    str[index] = '\0';

    printf("Chuoi sau khi da xoa ki tu la: %s", str);

    return 0;
}

