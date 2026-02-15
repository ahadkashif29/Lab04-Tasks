#include <stdio.h>

int main() {
    float attendance;
    printf("Enter attendance: ");
    scanf("%f", &attendance);

    if (attendance >= 75) {
        printf("Selected for Tournament\n");
    } else {
        printf("Not Selected\n");
    }
    return 0;
}
