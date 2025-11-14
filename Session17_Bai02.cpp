#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];

    printf("Nhap vao chuoi bat ky: ");
    fgets(str, 100, stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("\nChuoi viet hoa: ");
    for (int i = 0; i < strlen(str); i++) {
        printf("%c", toupper(str[i]));
    }

    printf("\nChuoi viet thuong: ");
    for (int i = 0; i < strlen(str); i++) {
        printf("%c", tolower(str[i]));
    }

    return 0;
}


