#include <stdio.h>
#include <string.h>

int main() {
    char str[200], current[200], longest[200];

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    int i = 0, j = 0, maxLen = 0;

    while (1) {
        if (str[i] != ' ' && str[i] != '\0') {
            current[j++] = str[i];
        } else {
            current[j] = '\0';
            if (j > 0 && j > maxLen) {
                maxLen = j;
                strcpy(longest, current);
            }
            j = 0;
        }
        if (str[i] == '\0') break;
        i++;
    }

    if (maxLen > 0) {
        printf("Tu dai nhat: %s\n", longest);
        printf("Do dai: %d\n", maxLen);
    } else {
        printf("Khong co tu nao!\n");
    }

    return 0;
}
