#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int index = 0;
    int flag = 0;

	printf("Nhap mot chuoi: ");
	fgets(str,sizeof(str),stdin);

	str[strcspn(str, "\n")] = '\0';

    for (int i = 0; i < strlen(str); i++) {
        if (str[i] != ' ' && flag == 0) {
            flag = 1;
            index++;
        }
        else if (str[i] == ' ') {
            flag = 0;
        }
    }

    printf("%d", index);

    return 0;
}

