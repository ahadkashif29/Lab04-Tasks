#include <stdio.h>

int main() {
    int choice;
    printf("1. Balance Inquiry\n2. Withdraw Money\n3. Deposit Money\n4. Exit\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1: printf("Balance Inquiry selected\n"); break;
        case 2: printf("Withdraw Money selected\n"); break;
        case 3: printf("Deposit Money selected\n"); break;
        case 4: printf("Exit\n"); break;
        default: printf("Invalid choice\n");
    }
    return 0;
}
