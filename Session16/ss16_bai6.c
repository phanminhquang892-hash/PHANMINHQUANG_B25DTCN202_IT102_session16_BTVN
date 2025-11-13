#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int index = 0;

	printf("Nhap mot chuoi: ");
	fgets(str,sizeof(str),stdin);

	str[strcspn(str, "\n")] = '\0';

    for (int i = 0; i < strlen(str); i++) {
        if ((str[i] >= 'a' && str[i] <= 'z') ||
            (str[i] >= 'A' && str[i] <= 'Z')) {
            index++;
        }
    }

    printf("So ky tu la chu cai trong chuoi: %d", index);

    return 0;
}

