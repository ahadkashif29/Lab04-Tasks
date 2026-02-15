#include <stdio.h>

int main() {
    float s1, s2, s3, s4, s5, total, per;
    printf("Enter marks of 5 subjects: ");
    scanf("%f %f %f %f %f", &s1, &s2, &s3, &s4, &s5);

    total = s1 + s2 + s3 + s4 + s5;
    per = total / 5;

    if (per >= 85) {
        printf("Full Scholarship\n");
    } else if (per >= 70) {
        printf("Partial Scholarship\n");
    } else if (per >= 50) {
        printf("Eligible for Consideration\n");
    } else {
        printf("Not Eligible\n");
    }
    return 0;
}
