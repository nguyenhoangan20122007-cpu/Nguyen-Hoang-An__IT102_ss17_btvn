#include <stdio.h>
#include <string.h>

int main() {
    int choice;
    char str[100];
    char tmp[100];
    printf("Nhap mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    do {
        printf("\n______MENU______\n");
        printf("1. In ra chuoi IN HOA\n");
        printf("2. In ra chuoi in thuong\n");
        printf("3. Thoat\n");
        printf("Moi ban lua chon: ");
        scanf("%d", &choice);
        while (getchar() != '\n');

        switch (choice) {
            case 1:
                strcpy(tmp, str);
                for (int i = 0; tmp[i] != '\0'; i++) {
                    if (tmp[i] >= 'a' && tmp[i] <= 'z') {
                        tmp[i] -= 32; 
                    }
                }
                printf("Chuoi IN HOA: %s\n", tmp);
                break;

            case 2:
                strcpy(tmp, str);
                for (int i = 0; tmp[i] != '\0'; i++) {
                    if (tmp[i] >= 'A' && tmp[i] <= 'Z') {
                        tmp[i] += 32; 
                    }
                }
                printf("Chuoi in thuong: %s\n", tmp);
                break;

            case 3:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le! Vui long chon 1-3.\n");
        }

    } while (choice != 3);

    return 0;
}

