#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[100];
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;
    int i;

    printf("Nhap mat khau: ");
    fgets(password, sizeof(password), stdin);
    password[strcspn(password, "\n")] = '\0'; 

    for (i = 0; i < strlen(password); i++) {
        if (isupper((unsigned char)password[i])) {
            hasUpper = 1;
        } else if (islower((unsigned char)password[i])) {
            hasLower = 1;
        } else if (isdigit((unsigned char)password[i])) {
            hasDigit = 1;
        } else {
            hasSpecial = 1; 
        }
    }

    if (strlen(password) >= 8 && hasUpper && hasLower && hasDigit && hasSpecial) {
        printf("Hop le\n");
    } else {
        printf("Khong hop le\n");
    }

    return 0;
}

