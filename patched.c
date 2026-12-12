#include <stdio.h>
#include <string.h>

void login() {
    char password[16];
    printf("Enter password: ");
    if (fgets(password, sizeof(password), stdin) != NULL) {
        password[strcspn(password, "\n")] = '\0';
    }
    if (strcmp(password, "admin123") == 0) {
        printf("Access Granted\n");
    } else {
        printf("Access Denied\n");
    }
}

int main() {
    login();
    return 0;
}
