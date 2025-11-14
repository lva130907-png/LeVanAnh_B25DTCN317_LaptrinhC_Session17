#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str1[100], str2[100];

    printf("Nhap chuoi thu nhat: ");
    fgets(str1, 100, stdin);
    str1[strcspn(str1, "\n")] = '\0';

    printf("Nhap chuoi thu hai: ");
    fgets(str2, 100, stdin);
    str2[strcspn(str2, "\n")] = '\0';

    int same = 1; 
    if (strlen(str1) != strlen(str2)) {
        same = 0;
    } else {
        for (int i = 0; i < strlen(str1); i++) {
            if (tolower(str1[i]) != tolower(str2[i])) {
                same = 0;
                break;
            }
        }
    }

    if (same == 1)
        printf("Giong nhau");
    else
        printf("Khac nhau");

    return 0;
}


