#include <stdio.h>
#include <string.h>

int main() {
    char arr[100];

    printf("Nhap vao mot chuoi: ");
    fgets(arr, sizeof(arr), stdin);

    arr[strcspn(arr, "\n")] = '\0';

    printf("Chuoi vua nhap la: %s\n", arr);

	int length = (int)strlen(arr);
    printf("Do dai chuoi la: %d\n", length);

    return 0;
}

