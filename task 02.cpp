#include <stdio.h>

int main() {
    int gb;
    printf("Enter GB used: ");
    scanf("%d", &gb);

    if (gb <= 50) {
        printf("Basic User\n");
    } else if (gb <= 150) {
        printf("Standard User\n");
    } else {
        printf("Heavy User\n");
    }
    return 0;
}
