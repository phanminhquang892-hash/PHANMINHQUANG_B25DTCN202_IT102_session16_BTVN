#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int index_1 = 0, index_2 = 0, index_3 = 0;

	printf("Nhap mot chuoi: ");
	fgets(str,sizeof(str),stdin);

	str[strcspn(str, "\n")] = '\0';

    for (int i = 0; i < strlen(str); i++) {
        if ((str[i] >= 'a' && str[i] <= 'z') ||
            (str[i] >= 'A' && str[i] <= 'Z')) {
            index_1++;
        }
        else if (str[i] >= '0' && str[i] <= '9') {
            index_2++;
        }
        else if (str[i] != ' ') { 
            index_3++;
        }
    }

    printf("So ky tu la chu cai: %d\n", index_1);
    printf("So ky tu la chu so: %d\n", index_2);
    printf("So ky tu dac biet: %d\n", index_3);

    return 0;
}

