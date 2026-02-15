#include <stdio.h>
#include <string.h>

int main() {
    char user[20];
    int pass;

    printf("Enter username: ");
    scanf("%s", user);
    printf("Enter password: ");
    scanf("%d", &pass);

    if (strcmp(user, "user") == 0 && pass == 7890) {
        printf("Connected Successfully\n");
    } else {
        printf("Connection Failed\n");
    }
    return 0;
}
