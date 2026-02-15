#include <stdio.h>

int main() {
    float amount, discount, final;
    printf("Enter total amount: ");
    scanf("%f", &amount);

    if (amount >= 5000) {
        discount = amount * 0.20;
    } else if (amount >= 3000) {
        discount = amount * 0.10;
    } else {
        discount = 0;
    }

    final = amount - discount;
    printf("Final amount: %.2f\n", final);
    return 0;
}
