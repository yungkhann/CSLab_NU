#include <stdio.h>

int main() {
    printf("==========================================\n");
    printf("== TASK 2: ==\n");
    printf("==========================================\n");
    int firstReal, firstImaginary, secondReal, secondImaginary;
    printf("Enter the real part of the first complex number: ");
    scanf("%d", &firstReal);
    
    printf("Enter the imaginary part of the first complex number: ");
    scanf("%d", &firstImaginary);

    printf("Enter the real part of the second complex number: ");
    scanf("%d", &secondReal);
    
    printf("Enter the imaginary part of the second complex number: ");
    scanf("%d", &secondImaginary);
    
    printf("Sum: %d + %di \n", (firstReal + secondReal), (firstImaginary + secondImaginary));
    printf("Difference: %d %di \n", (firstReal - secondReal), (firstImaginary - secondImaginary));
    printf("Product: %d + %di \n", (firstReal * secondReal - firstImaginary * secondImaginary), (firstReal * secondImaginary + firstImaginary * secondReal));
    
    return 0;
}
