#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

	printf("Nhap mot chuoi: ");
	fgets(str,sizeof(str),stdin);

	str[strcspn(str, "\n")] = '\0';

    for (int i = 0; i < strlen(str); i++) {
        if (i == 0 && str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
        }

        if (str[i] == ' ' && str[i+1] >= 'a' && str[i+1] <= 'z') {
            str[i+1] = str[i+1] - 32;
        }
    }

    printf("Chuoi sau khi viet hoa la: %s", str);

    return 0;
}

