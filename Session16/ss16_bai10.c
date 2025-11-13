#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char str_2[100];
    int arr[100] = {0};
    int index = 0;

    printf("Nhap mot chuoi: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    int char_leng = strlen(str);

    for (int i = 0; i < char_leng; i++) {
        int flag = 0;

        for (int j = 0; j < index; j++) {
            if (str_2[j] == str[i]) {
                arr[j]++;
                flag = 1;
                break;
            }
        }

        if (flag == 0) {
            str_2[index] = str[i];
            arr[index] = 1;
            index++;
        }
    }

    for (int i = 0; i < index; i++) {
        printf("So lan xuat hien cua '%c' trong chuoi la: %d\n", str_2[i], arr[i]);
    }

    return 0;
}

