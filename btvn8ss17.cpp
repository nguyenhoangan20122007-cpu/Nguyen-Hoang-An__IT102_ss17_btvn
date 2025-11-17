#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char pass[200];

    printf("Nhap mat khau: ");
    fgets(pass, sizeof(pass), stdin);
    pass[strcspn(pass, "\n")] = '\0';

    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;
    int length = strlen(pass);

    for (int i = 0; i < length; i++) {
        if (isupper(pass[i])) hasUpper = 1;
        else if (islower(pass[i])) hasLower = 1;
        else if (isdigit(pass[i])) hasDigit = 1;
        else hasSpecial = 1;
    }

    if (length >= 8 && hasUpper && hasLower && hasDigit && hasSpecial)
        printf("Hop le\n");
    else
        printf("Khong hop le\n");

    return 0;
}
